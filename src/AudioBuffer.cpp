//
// Created by oguzh on 6.12.2025.
//

#include "AudioBuffer.h"


AudioBuffer::AudioBuffer(int size)
    : samples_(size, 0.0f) {}

float& AudioBuffer::operator[](int index) {
    return samples_[index];
}

const float& AudioBuffer::operator[](int index) const {
    return samples_[index];
}

int AudioBuffer::getSize() const {
    return static_cast<int>(samples_.size());
}