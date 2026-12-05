#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429666e0.h"
#include "unsorted/1429664d0.h"
#include "unsorted/144d9a260.h"

void class_146305880::vf1(uint64_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5, v8, v10, v11, v13;
    void *v7, *v9, *v12;

    v1 = this->f0x34_32;
    if (v1 >= (uint32_t)a2) {
        this->f0x34_32 = a2;
        return;
    }
    if (this->f0x30_32 >= (uint32_t)a2) {
        v2 = v1;
        v3 = a2;
        v4 = (uint32_t)a2;
        v5 = this->f0x38_64;
    } else {
        v3 = (uint32_t)a2;
        v5 = sub_144d9c140(8, (v3 << 3) + (v3 << 4));
        v6 = this->f0x34_32;
        v7 = (void *)this->f0x38_64;
        if (v6 != 0) {
            v8 = 0;
            do {
                v9 = (void *)(v5 + v8);
                if (v9 != NULL) {
                    *(uint128_u *)v9 = 0;
                    *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v7)) + v8 + 16);
                }
                v8 = v8 + 24;
            } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v8);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x38_64 = v5;
        this->f0x30_32 = a2;
        v2 = this->f0x34_32;
        v4 = v3;
    }
    if (v2 == (uint32_t)v3) {
        a2 = v3;
        this->f0x34_32 = a2;
        return;
    }
    v10 = v2;
    v11 = (v10 << 3) + (v10 << 4);
    v12 = (void *)(v5 + v11);
    v13 = (v4 << 3) + (v4 << 4) - v11;
    do {
        if (v12 != NULL) {
            *(uint128_u *)v12 = 0;
            *(uint32_u *)(((char *)(v12)) + 16) = 0;
        }
        v12 = ((char *)(v12)) + 24;
        v13 = v13 - 24;
    } while (v13 != 0);
    a2 = v3;
    this->f0x34_32 = a2;
    return;
}
