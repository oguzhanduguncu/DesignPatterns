//
// Created by oguzh on 6.12.2025.
//

#ifndef IAUDIOEFFECT_H
#define IAUDIOEFFECT_H
#include "AudioBuffer.h"

class IAudioEffect {
public:
    virtual ~IAudioEffect() = default;

    virtual void process(AudioBuffer& buffer) = 0;
};
#endif //IAUDIOEFFECT_H
