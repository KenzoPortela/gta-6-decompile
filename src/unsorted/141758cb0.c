#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141758cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140060340.h"
#include "unsorted/1400668b0.h"
#include "unsorted/1401881b0.h"
#include "unsorted/1416cf400.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"

int32_t sub_141758cb0(struct s_141758cb0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4, v6, v9, v10, v12, v14;
    uint32_t v2;
    struct s_141758cb0_32 *v3, *v5;
    uint16_t v7;
    void *v8;
    struct s_141758cb0_33 *v11;
    struct s_141758cb0_34 *v13;

    v1 = sub_141758d80(a1->f0x198_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_141758cb0_32 *)a1->f0x108_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x50_32;
    }
    if ((uint8_t)sub_141758d80(v4) != 0) {
        return v2;
    }
    v5 = (struct s_141758cb0_32 *)a1->f0x108_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x4c_32;
    }
    if ((uint8_t)sub_141758d80(v6) != 0) {
        return v2;
    }
    v7 = a1->f0x30_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)a1->f0x28_64;
    v9 = 0;
    do {
        v10 = (uint64_t)v8 + v9 + 160;
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x38_32;
        }
        if ((uint8_t)sub_141758d80(v12) != 0) {
            return v2;
        }
        v13 = *(ptr_u *)v10;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = v13->f0x34_32;
        }
        if ((uint8_t)sub_141758d80(v14) != 0) {
            return v2;
        }
        v9 = v9 + 224;
    } while ((uint64_t)v7 * 224 != v9);
    return 0;
}

int8_t sub_141758d80(uint32_t a1)
{
    struct s_141758d80_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_141758d80_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 239);
        if (v1 != NULL) {
            if ((v1->f0x4_32 & 0xc) == 4) {
                return 1;
            }
        }
    }
    return 0;
}
