//
// Created by oguzh on 6.12.2025.
//

#ifndef AUDIOENGINE_H
#define AUDIOENGINE_H

#include "AudioBuffer.h"
#include "Effect.h"

class AudioEngine {
public:
    explicit AudioEngine(int bufferSize);

    void render();

private:
    AudioBuffer buffer_;
    Effect effect_;
};

#endif //AUDIOENGINE_H
