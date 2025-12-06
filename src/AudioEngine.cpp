//
// Created by oguzh on 6.12.2025.
//

#include "AudioEngine.h"
#include <iostream>

AudioEngine::AudioEngine(int bufferSize)
    : buffer_(bufferSize) {}

void AudioEngine::render() {
    for (int i = 0; i < buffer_.getSize(); ++i) {
        buffer_[i] = 1.0f;
    }

    effect_.process(buffer_);

    std::cout << "Rendered buffer with fixed effect\n";
}