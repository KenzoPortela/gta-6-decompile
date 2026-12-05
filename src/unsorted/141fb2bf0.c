#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb2bf0.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/145064e60.h"
#include "unsorted/1452d8740.h"

void sub_141fb2bf0(struct s_141fb2bf0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v8, v9, v10, v11;
    uint8_t v2;
    int32_t v3, v5, v6, v7;
    bool v4;

    v1 = sub_1404e3840(a1, sub_1404e3700(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x28_8));
    v2 = v1;
    if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0) {
        if ((a1->f0x28_8 & 1) == 0) {
            v3 = a1->f0x4_32;
            v4 = v3 > 0;
            if ((v4 & (uint8_t)v1) != 1) {
                v5 = v3;
                v2 = v4 ? 0 : (uint32_t)(uint8_t)v1;
            } else {
                v2 = (uint8_t)sub_1404e37a0(a1, 10);
                v5 = a1->f0x4_32;
            }
            if (v5 >= 1) {
                v6 = 0;
                do {
                    if ((v2 & 1) == 0) {
                        v2 = 0;
                    } else {
                        v2 = (uint8_t)sub_1404e37a0(a1, 9);
                        v5 = a1->f0x4_32;
                    }
                    v7 = v6 + 1;
                    v6 = v7;
                } while (v6 < v5);
            }
        }
    }
    if (a3 != NULL) {
        v8 = strlen(a3);
        if (a1->f0x20_32 != 1) {
            if (v2 == 0) {
                sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
                a1->f0x28_8 = a1->f0x28_8 | 1;
                return;
            }
            v9 = sub_1452d8740(a1, a3, v8);
            v10 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v2 == 0) {
                sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
                a1->f0x28_8 = a1->f0x28_8 | 1;
                return;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
                a1->f0x28_8 = a1->f0x28_8 | 1;
                return;
            }
            if ((uint8_t)sub_1452d8740(a1, a3, v8) == 0) {
                sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
                a1->f0x28_8 = a1->f0x28_8 | 1;
                return;
            }
            v9 = sub_1404e37a0(a1, 34);
            v10 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v9 == 0) {
            sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
            a1->f0x28_8 = a1->f0x28_8 | 1;
            return;
        }
        v2 = (uint8_t)sub_1404e37a0(a1, v10);
    }
    sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
    if (v2 == 0) {
        a1->f0x28_8 = a1->f0x28_8 | 1;
        return;
    }
    v11 = strlen(a2);
    if ((uint8_t)sub_1452d8740(a1, a2, v11) == 0) {
        a1->f0x28_8 = a1->f0x28_8 | 1;
    }
    return;
}
