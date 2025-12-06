//
// Created by oguzh on 6.12.2025.
//

#ifndef BYPASSEFFECT_H
#define BYPASSEFFECT_H
#include "IAudioEffect.h"

class BypassEffect : public IAudioEffect {
public:
    void process(AudioBuffer& buffer) override;
};
#endif //BYPASSEFFECT_H
