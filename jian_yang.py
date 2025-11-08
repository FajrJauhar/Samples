import os
import numpy as np
import tensorflow as tf
from tensorflow.keras.models import Sequential
from tensorflow.keras.layers import Conv2D, MaxPooling2D, Flatten, Dense, Dropout
from tensorflow.keras.preprocessing.image import ImageDataGenerator, load_img, img_to_array

# 1. Setup
img_height, img_width = 128, 128
batch_size = 16
dataset_dir = 'hotdogs'  # Only positive samples

# 2. Prepare Data Generator (All labeled as class 1)
datagen = ImageDataGenerator(rescale=1./255, validation_split=0.2)

train_data = datagen.flow_from_directory(
    directory='.',
    target_size=(img_height, img_width),
    classes=['hotdogs'],  # force label 1
    class_mode='binary',
    batch_size=batch_size,
    subset='training'
)

val_data = datagen.flow_from_directory(
    directory='.',
    target_size=(img_height, img_width),
    classes=['hotdogs'],
    class_mode='binary',
    batch_size=batch_size,
    subset='validation'
)

# 3. Build CNN
model = Sequential([
    Conv2D(32, (3,3), activation='relu', input_shape=(img_height, img_width, 3)),
    MaxPooling2D(2,2),
    Conv2D(64, (3,3), activation='relu'),
    MaxPooling2D(2,2),
    Flatten(),
    Dropout(0.5),
    Dense(64, activation='relu'),
    Dense(1, activation='sigmoid')  # Output probability of being hotdog
])

# 4. Compile & Train
model.compile(optimizer='adam', loss='binary_crossentropy', metrics=['accuracy'])
model.fit(train_data, validation_data=val_data, epochs=10)

# 5. Prediction
image_path = input("\nEnter image path to check if it's a hotdog: ").strip()

if os.path.exists(image_path):
    img = load_img(image_path, target_size=(img_height, img_width))
    img_array = img_to_array(img) / 255.0
    img_array = np.expand_dims(img_array, axis=0)
    prediction = model.predict(img_array)[0][0]

    print(f"\nPrediction confidence: {prediction:.2f}")

    if prediction > 0.7:
        print("🌭 It's a HOTDOG!")
    else:
        print("🚫 NOT a hotdog.")
else:
    print("⚠️ File not found.")
