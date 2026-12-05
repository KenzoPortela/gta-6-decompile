#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a4ac0.h"
#include "unsorted/1406feaa0.h"

void class_146632400::vf15(uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v3, *v7;
    uint64_t v4, v5;

    v1 = a5;
    if (v1 != 0) {
        v2 = (void *)this->f0x338_64;
        v3 = *(ptr_u *)(this->f0x388_64 + ((uint64_t)a2 << 5) + 24);
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)a4 >> 4) << 3)) + (uint64_t)((uint32_t)a4 & 0xf) * 24;
            v6 = *(uint32_u *)v5;
            v7 = ((char *)(a3)) + v4;
            *(uint16_u *)v7 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v6 >> 4) << 3)) + (uint64_t)(v6 & 0xf) * 20 + 8);
            v8 = *(uint32_u *)(v5 + 4);
            *(uint16_u *)(((char *)(v7)) + 2) = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v8 >> 4) << 3)) + (uint64_t)(v8 & 0xf) * 20 + 8);
            v9 = *(uint32_u *)(v5 + 8);
            *(uint16_u *)(((char *)(v7)) + 4) = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v9 >> 4) << 3)) + (uint64_t)(v9 & 0xf) * 20 + 8);
            v4 = v4 + 6;
            a4 = (uint32_t)a4 + 1;
        } while (((uint64_t)v1 << 1) + ((uint64_t)v1 << 2) != v4);
    }
    return;
}
