//
// Created by oguzh on 6.12.2025.
//

#include "Effect.h"

void Effect::process(AudioBuffer& buffer) {
    for (int i = 0; i < buffer.getSize(); ++i) {
        buffer[i] *= 0.5f;
    }
}