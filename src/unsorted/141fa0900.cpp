#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa0900.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144e23700.h"

uint64_t class_146216120::vf21(struct s_140001440_32 *a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a2 == NULL) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144e23920(a2->f0x9c_32);
        v1 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 ^ 1) | this->f0xf8_8);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
