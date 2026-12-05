#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc5bc0.h"
#include "unsorted/1409fde70.h"
#include "unsorted/142dc5b50.h"

void class_14637ae30::vf1(uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    v1 = this->f0x34_32;
    if (v1 < (uint32_t)a2) {
        v2 = (uint64_t)v1 * 168;
        for (;;) {
            v3 = (uint64_t)this + 56 + v2;
            *(uint32_u *)(v3 + 40) = 0;
            *(v256_u *)(v3 + 8) = v256(0, 0, 0, 0);
            *(ptr_u *)v3 = (void *)&g_1462ea988;
            *(uint128_u *)(v3 + 48) = 0;
            *(uint8_t *)(v3 + 64) = 0;
            *(uint128_u *)(v3 + 72) = 0;
            *(uint8_t *)(v3 + 88) = 0;
            *(uint128_u *)(v3 + 96) = 0;
            *(uint8_t *)(v3 + 112) = 0;
            *(uint128_u *)(v3 + 120) = 0;
            *(uint8_t *)(v3 + 136) = 0;
            *(uint128_u *)(v3 + 144) = 0;
            *(uint32_u *)(v3 + 160) = 0;
            v2 = v2 + 168;
            if ((uint64_t)(uint32_t)a2 * 168 == v2) {
                this->f0x34_32 = a2;
                return;
            }
        }
    }
    if (v1 > (uint32_t)a2) {
        v4 = (uint64_t)(uint32_t)a2 * 168;
        v5 = ((char *)((void *)this)) + v4 + 56;
        v6 = (uint64_t)v1 * 168 - v4;
        do {
            VCALL(v5, 0)(v5, 0);
            a2 = (uint32_t)a2;
            v5 = ((char *)(v5)) + 168;
            v6 = v6 - 168;
        } while (v6 != 0);
    }
    this->f0x34_32 = a2;
    return;
}
