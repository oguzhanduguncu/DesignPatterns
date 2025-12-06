//
// Created by oguzh on 6.12.2025.
//

#include "AudioEngine.h"
#include "GainEffect.h"
#include "BypassEffect.h"

int main() {
    AudioEngine engine(256);

    engine.setEffect(std::make_unique<GainEffect>(0.5f));
    engine.render();

    engine.setEffect(std::make_unique<BypassEffect>());
    engine.render();

    return 0;
}