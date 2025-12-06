//
// Created by oguzh on 6.12.2025.
//
#include "GainEffect.h"

GainEffect::GainEffect(float gain)
    : gain_(gain) {};

void GainEffect::process(AudioBuffer &buffer) {
    for (int i = 0; i < buffer.getSize(); i++) {
        buffer[i] *= gain_;
    }
}

