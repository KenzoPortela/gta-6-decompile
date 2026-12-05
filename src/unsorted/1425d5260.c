#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425d5260.h"
#include "unsorted/1425d5190.h"

void sub_1425d5260(struct s_1425d5260_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v8;
    uint64_t v3, v6, v9;
    void *v4, *v7, *v10;

    v1 = a5;
    v2 = a1->f0x4c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            if (*(uint32_u *)(v4 + 152) == a2) {
                *(float_u *)(v4 + 140) = a3;
                *(float_u *)(v4 + 144) = a4;
                *(uint32_u *)(v4 + 136) = v1;
            }
            v3 = v3 + 80;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v3);
    }
    v5 = a1->f0x2d0_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = (void *)a1 + v6;
            if (*(uint32_u *)(v7 + 804) == a2) {
                *(float_u *)(v7 + 792) = a3;
                *(float_u *)(v7 + 796) = a4;
            }
            v6 = v6 + 80;
        } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 6) != v6);
    }
    v8 = a1->f0x560_32;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = (void *)a1 + v9;
        if (*(uint32_u *)(v10 + 1448) == a2) {
            *(float_u *)(v10 + 1436) = a3;
            *(float_u *)(v10 + 1440) = a4;
        }
        v9 = v9 + 64;
    } while ((uint64_t)v8 << 6 != v9);
    return;
}
