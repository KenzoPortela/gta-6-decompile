#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f72020.h"
#include "unsorted/144da31b0.h"

int8_t class_1461ddad0__vf10(uint64_t a1, struct s_141f72020_1 *a2)
{
    uint64_t rax;
    float v1;
    uint64_t v2;

    v1 = a2->f0x5c_f32;
    if (v1 != 0.0f) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((a2->f0x55_8 & 1) == 0) {
            return (uint8_t)rax & 1;
        }
    }
    if ((a2->f0x57_8 & 1) != 0) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return (uint8_t)rax & 1;
    }
    v2 = sub_144da31b0((void *)a2 + 140);
    if (v2 != 0) {
        rax = 0;
        return (uint8_t)rax & 1;
    }
    rax = (v2 & 0xffffffffffffff00) | (a2->f0x55_8 ^ 1);
    return (uint8_t)rax & 1;
}
