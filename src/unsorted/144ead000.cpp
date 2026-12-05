#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ead000.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140072420.h"
#include "unsorted/14019a000.h"
#include "unsorted/1448aa100.h"

void class_14668bf60::vf5(struct s_1400668b0_0 *a2)
{
    if ((uint8_t)sub_144ead040(((struct s_140072420_39 *)(this->f0xe0_64))) != 0) {
        sub_1400668b0(a2, this->f0x104_32, ((char *)((void *)this)) + 64); return;
    }
    return;
}

int8_t sub_144ead040(struct s_144ead070_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_1[1];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144ead070(a1, ((uint64_t)(local_1)), ((fn_t)(sub_1448b4020)));
        v1 = v2 != 0;
    }
    return v1;
}

uint64_t sub_144ead070(struct s_144ead070_0 *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    int32_t v2;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
    }
    v3 = (int64_t)v2 << 4;
    if (a2 != 0) {
        v4 = v1;
        v5 = v3 + ((int64_t)v2 << 5);
        for (;;) {
            if ((uint8_t)a3(a2, v4)   != 0) {
                v1 = v4;
                return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
            }
            if (v5 == 48) {
                v1 = (int64_t)v2 * 48 + v1;
                return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
            }
            v4 = v4 + 48;
            v5 = v5 - 48;
        }
    }
    v6 = v1;
    v7 = v3 + ((int64_t)v2 << 5);
    do {
        if ((uint8_t)a3(v6)   != 0) {
            v1 = v6;
            return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
        }
        v6 = v6 + 48;
        v7 = v7 - 48;
    } while (v7 != 0);
    v1 = (int64_t)v2 * 48 + v1;
    return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
}
