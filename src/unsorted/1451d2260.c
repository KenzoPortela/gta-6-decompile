#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d2260.h"
#include "unsorted/140006410.h"

int32_t sub_1451d2260(struct s_1451d2260_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint8_t v3;
    int32_t v5, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v8, v9;
    void *v11, *v16;

    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = v1 == 0;
    } else {
        v3 = 1;
    }
    if (v3 == 0) {
        if ((int32_t)sub_140006410(a1) < 0) {
            return 0xffffffff;
        }
        v4 = a1->f0x24_32;
        v5 = a1->f0x20_32;
        a3 = (uint32_t)a3;
    } else {
        v4 = v2;
        v5 = v1;
    }
    v6 = v4 - v5;
    if (v6 < (int32_t)a3) {
        if (v4 != (uint32_t)v5) {
            memcpy(a2, v5 + a1->f0x10_64, (int64_t)v6);
            v7 = a1->f0x24_32;
            v8 = (int32_t)a1->f0x20_32;
            a1->f0x20_32 = v7;
            v9 = v7 - v8;
            v5 = v7;
            a2 = a2 + v9;
            a3 = (uint32_t)a3 - (uint32_t)v9;
        } else {
            v9 = 0;
        }
        a1->f0x18_64 = a1->f0x18_64 + v5;
        v10 = a1->f0x28_32;
        v11 = (void *)a1->f0x0_64;
        if ((int32_t)a3 >= v10) {
            v12 = (uint32_t)VCALL(v11, 10)(v11, a1->f0x8_64, a2, (uint32_t)a3);
            if (v12 < 0) {
                a1->f0x20_64 = 0;
                return 0xffffffff;
            }
            a1->f0x18_64 = a1->f0x18_64 + (uint32_t)v12;
            a1->f0x20_64 = 0;
            return (uint32_t)v9 + v12;
        }
        v13 = (uint32_t)VCALL(v11, 10)(v11, a1->f0x8_64, a1->f0x10_64, (uint32_t)v10);
        a1->f0x24_32 = v13;
        a1->f0x20_32 = 0;
        if (v13 < 0) {
            a1->f0x24_32 = 0;
            return 0xffffffff;
        }
        v4 = v13;
        v5 = 0;
        a3 = (uint32_t)a3;
    } else {
        v9 = 0;
    }
    v14 = v4 - v5;
    v15 = (int32_t)a3 < v14 ? (uint32_t)a3 : (uint32_t)v14;
    v16 = (void *)(v5 + a1->f0x10_64);
    if (v15 == 4) {
        *(uint32_u *)a2 = *(uint32_u *)v16;
    } else if (v15 != 2) {
        memcpy(a2, v16, (int64_t)v15);
    } else {
        *(uint16_u *)a2 = *(uint16_u *)v16;
    }
    a1->f0x20_32 = a1->f0x20_32 + v15;
    return (uint32_t)v9 + v15;
}
