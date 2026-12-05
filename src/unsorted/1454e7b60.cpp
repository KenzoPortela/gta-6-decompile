#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e7b60.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/14102a910.h"

void class_1466d2670::sub_1454e7b60()
{
    uint16_t v1, v7;
    void *v2, *v4, *v8, *v10;
    uint64_t v3, v9, v11;
    uint128_t v5;
    int32_t v6;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    if (this->f0xa5_8 != 1) {
        return;
    }
    v1 = this->f0x58_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x50_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xe7;
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    }
    v5 = *(uint128_t *)(((char *)((void *)this)) + 48);
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 64);
    local_38 = v5;
    sub_14102ac80(&local_38, &local_48, local_28);
    v6 = (uint32_t)this->sub_14102aca0(local_28);
    this->f0x8c_32 = v6;
    if (v6 < 41) {
        return;
    }
    v7 = this->f0x58_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)this->f0x50_64;
    v9 = 0;
    do {
        v10 = ((char *)(v8)) + v9;
        v11 = *(uint64_u *)v10;
        if (((uint8_t)v11 & 8) == 0) {
            *(uint64_u *)v10 = v11 | 0x10;
        }
        v9 = v9 + 24;
    } while ((uint64_t)((uint32_t)v7 << 3) * 3 != v9);
    return;
}
