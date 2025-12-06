//
// Created by oguzh on 6.12.2025.
//

#ifndef AUDIOENGINE_H
#define AUDIOENGINE_H

#include <memory>
#include "AudioBuffer.h"
#include "IAudioEffect.h"

class AudioEngine {
public:
    explicit AudioEngine(int bufferSize);

    void setEffect(std::unique_ptr<IAudioEffect> effect);

    void render();

private:
    AudioBuffer buffer_;
    std::unique_ptr<IAudioEffect> effect_;
};

#endif //AUDIOENGINE_H
