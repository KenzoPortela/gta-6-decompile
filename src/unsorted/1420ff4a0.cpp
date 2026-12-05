#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ff4a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1407d4d30.h"

void class_146638f40::vf8(struct s_1407d6e00_0 *a2)
{
    struct s_1420ff4a0_32 *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    void *v5;

    v1 = (struct s_1420ff4a0_32 *)a2->f0x418_64;
    v2 = (struct s_1420ff4a0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) < 2) {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    this->f0x8_16 = (v7 << 8) | v6;
    return;
}
