//
// Created by oguzh on 6.12.2025.
//

#ifndef AUDIOBUFFER_H
#define AUDIOBUFFER_H
#include <vector>

class AudioBuffer {
public:
    explicit AudioBuffer(int size);

    float& operator[](int index);
    const float& operator[](int index) const;

    int getSize() const;

private:
    std::vector<float> samples_;
};



#endif //AUDIOBUFFER_H
