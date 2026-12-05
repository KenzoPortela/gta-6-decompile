#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142123e70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141061200.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eae470.h"
#include "unsorted/1453597b0.h"

uint64_t class_1466854c0::sub_142123e70()
{
    struct s_142123e70_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = (struct s_142123e70_32 *)sub_1410612d0(((struct class_1463cd830 *)(this->f0x48_64)), this->f0x70_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142123e70_32 *)sub_144eae890(this->f0x110_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)this->f0x8_64;
    if ((uint8_t)sub_1453597b0(v2, 26) == 0) {
        v3 = sub_1453597b0(v2, 27);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    }
    v1 = (struct s_142123e70_32 *)sub_144e726b0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_1453597b0(v2, 26) != 0) {
        *(uint8_t *)(((char *)((void *)v1)) + 967) = (this->f0x561_8 >> 5) & 1;
    }
    v4 = sub_1453597b0(v2, 27);
    if ((uint8_t)v4 == 0) {
        v1 = (struct s_142123e70_32 *)v4;
    } else {
        v5 = (this->f0x561_8 >> 6) & 1;
        *(uint8_t *)(((char *)((void *)v1)) + 966) = v5;
        v1 = (struct s_142123e70_32 *)((v4 & 0xffffffffffffff00) | v5);
    }
    return (uint64_t)v1;
}
