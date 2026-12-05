#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438662c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/140b19cc0.h"
#include "unsorted/14205fcf0.h"
#include "unsorted/1437d4f20.h"
#include "unsorted/1438663c0.h"
#include "unsorted/144e72cf0.h"

int32_t sub_1438662c0(struct s_1438662c0_0 *a1, struct s_1438662c0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1 && ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = sub_143866320(a1->f0x9c_32, a2);
        if ((uint8_t)v1 == 0) {
            return sub_143866320(a2->f0x9c_32, a1);
        }
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_143866320(uint32_t a1, void *a2)
{
    struct s_143866320_32 *v1;
    uint32_t v2, v3, v7, v9;
    uint64_t v4, v5;
    bool v6;
    uint8_t v8;

    v1 = (struct s_143866320_32 *)sub_144e72cf0(a1);
    if (((v1 == a2) | (v1 == NULL)) != 0) {
        return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    }
    v2 = 0;
    do {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_1438663c0(v3) != 0) {
            v4 = 0;
            do {
                v5 = sub_14205fcf0(v3, v4);
                v6 = v5 == (uint64_t)a2;
                v7 = v5 == 0 ? 5 : (uint32_t)v6;
                v4 = (uint32_t)(v4 + 1);
            } while (v7 == 0);
            if (v7 != 5 && v6) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            }
        }
        v1 = (struct s_143866320_32 *)sub_144e72cf0(v3);
        v8 = (v2 < 4) & (v1 != NULL);
        v9 = (__clobbered_rcx & 0xffffffffffffff00) | v8;
        if (v1 == a2) {
            return v9;
        }
        v2 = v2 + 1;
    } while (v8 != 0);
    return v9;
}
