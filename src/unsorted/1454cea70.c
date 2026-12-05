#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cea70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14010a630.h"
#include "unsorted/140193d70.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/1450ed6c0.h"

int32_t sub_1454cea70(uint32_t a1)
{
    struct s_1454cea70_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v11;
    void *v4;
    uint32_t v6;
    struct s_1454cea70_34 *v7;
    uint16_t v10;
    struct s_1454cea70_35 *v12;
    int16_t v13;

    v1 = (struct s_1454cea70_32 *)sub_1450ed6c0(a1);
    v2 = v1->f0xa0_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = (void *)(v3 + ((uint32_t)(uint16_t)v2 << 4));
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
        v5 = 0xffffffff;
        if ((uint32_t)v5 == v1->f0xc0_32) {
            v6 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc4_32 != -1);
        } else {
            v6 = (v3 & 0xffffffffffffff00) | 1;
        }
        return v6;
    }
    v7 = *(ptr_u *)v4;
    if (v7 == NULL) {
        v3 = (uint64_t)v4;
        v5 = 0xffffffff;
        if ((uint32_t)v5 == v1->f0xc0_32) {
            v6 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc4_32 != -1);
        } else {
            v6 = (v3 & 0xffffffffffffff00) | 1;
        }
        return v6;
    }
    v8 = *(uint64_u *)(v7->f0x0_64 + 176);
    if (v8 != (uint64_t)sub_144f6f700) {
        v9 = ((fn_t)v8)(v7, v2, v8, (uint32_t)v2 >> 16);
        v3 = (uint32_t)v9;
        if ((uint8_t)v9 == 0) {
            v5 = 0xffffffff;
            if ((uint32_t)v5 == v1->f0xc0_32) {
                v6 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc4_32 != -1);
            } else {
                v6 = (v3 & 0xffffffffffffff00) | 1;
            }
            return v6;
        }
    } else {
        v3 = (uint64_t)sub_144f6f700;
    }
    if (v1->f0xc0_32 == -1) {
        v5 = 0xffffffff;
    } else {
        v10 = (uint16_t)sub_140193d70(v7, v2, 1);
        if (v10 == 0xffff) {
            v11 = 0;
        } else {
            v12 = (struct s_1454cea70_35 *)v7->f0x1a8_64;
            v13 = *(uint16_u *)(v12->f0x28_64 + ((uint32_t)((uint64_t)v10 * 5) << 4) + 72);
            if (v13 == -1) {
                v11 = 0;
            } else {
                v11 = *(uint32_u *)(v12->f0x20_64 + (int64_t)v13 * 112 + 8);
            }
        }
        v5 = sub_14010a630(v7, v11);
        v3 = __clobbered_rcx;
    }
    if ((uint32_t)v5 == v1->f0xc0_32) {
        v6 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc4_32 != -1);
    } else {
        v6 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v6;
}
