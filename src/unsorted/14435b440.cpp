#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435b440.h"
#include "unsorted/14435b3d0.h"

int8_t class_1465eadb0::vf2(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    v256_t v5, v6, v7;

    v1 = (void *)a5;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint32_t)v2 << 7;
    while ((*(uint32_u *)(((char *)(v3)) + ((uint64_t)(a2 >> 5) << 2)) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) == 0) {
        if (v4 == 128) {
            return 0;
        }
        v3 = ((char *)(v3)) + 128;
        v4 = v4 - 128;
    }
    v5 = *(v256_u *)(((char *)(v3)) + 16);
    v6 = *(v256_u *)(((char *)(v3)) + 48);
    v7 = *(v256_u *)(((char *)(v3)) + 80);
    *(v256_u *)(((char *)(v1)) + 80) = *(v256_u *)(((char *)(v3)) + 96);
    *(v256_u *)(((char *)(v1)) + 64) = v7;
    *(v256_u *)(((char *)(v1)) + 32) = v6;
    *(v256_u *)v1 = v5;
    return 1;
}
