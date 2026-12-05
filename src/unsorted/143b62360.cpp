#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b62360.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14207a500.h"
#include "unsorted/143b56eb0.h"
#include "unsorted/143b621c0.h"

int32_t class_14652d1a0::vf4(struct s_1400095e0_32 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v8, v12;
    void *v3, *v5, *v7, *v11;
    uint64_t v6, v9, v13;
    int32_t v10;

    v1 = this->f0x14_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x18_64;
    v4 = a2->f0x4_32;
    v5 = (void *)a2->f0x8_64;
    v6 = 0;
    for (;;) {
        v7 = ((char *)(v3)) + v6;
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            v9 = sub_143b56eb0(v4, v5, v8);
            *(uint64_u *)(((char *)(v7)) + 16) = v9;
            if (v9 == 0) break;
        }
        v10 = *(uint32_u *)(((char *)(v7)) + 4);
        v11 = ((char *)(v7)) + 8;
        if (*(int32_u *)v11 < v10) {
            *(uint32_u *)v11 = v10;
        }
        v12 = *(uint32_u *)(((char *)(v7)) + 12);
        if (v12 != 0) {
            v13 = sub_143b621c0(v12);
            *(uint64_u *)(((char *)(v7)) + 24) = v13;
            if (v13 == 0) break;
        }
        v6 = v6 + 32;
        if ((uint64_t)v1 << 5 == v6) {
            return v2;
        }
    }
    return 0;
}
