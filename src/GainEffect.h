//
// Created by oguzh on 6.12.2025.
//

#ifndef GAINEFFECT_H
#define GAINEFFECT_H
#include "IAudioEffect.h"

class GainEffect : public IAudioEffect {
public:
    explicit GainEffect(float gain);
    void process(AudioBuffer& buffer) override;

private:
    float gain_;
};
#endif //GAINEFFECT_H
