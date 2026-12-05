#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143439cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/1407fb110.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

void sub_143439cb0(struct s_143439cb0_0 *a1)
{
    struct s_143439cb0_32 *v1;
    struct s_143439cb0_33 *v2;
    struct s_143439cb0_34 *v3;
    struct s_143439cb0_35 *v4;
    uint64_t v5, v9;
    struct s_141154e20_0 *v6;
    struct s_143439cb0_36 *v7, *v10;
    uint8_t v8;
    void *v11, *v12;
    uint64_t local_20;

    v1 = (struct s_143439cb0_32 *)a1->f0x10_64;
    v1->f0xa28_64 = v1->f0xa28_64 & 0xfff7ffffffffffff;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_143439cb0_33 *)a1->f0x0_64;
    v3 = (struct s_143439cb0_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143439cb0_35 *)sub_1408a3b20(v3->f0x78_64, 516);
        if (v4 != NULL) {
            v4->f0x338_8 = v4->f0x338_8 | 8;
        }
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    local_20 = 0;
    v5 = sub_1408a52a0(v2, &local_20);
    v6 = (struct s_141154e20_0 *)local_20;
    if (((v6 != NULL) & (uint8_t)v5) == 1) {
        v7 = (struct s_143439cb0_36 *)a1->f0x8_64;
        v8 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v7->f0xd0_32 << 21) >> 21));
        if (v8 <= 3) {
            switch ((uint64_t)v8) {
            case 0:
                v9 = sub_141154e20(v6, v7);
                break;
            case 1:
                v9 = ((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v6, v7);
                break;
            case 2:
                v9 = ((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v6, v7);
                break;
            case 3:
                v9 = sub_141157e30(v6, v7);
                break;
            default:
                __unreachable();
            }
            if ((uint8_t)v9 != 0) {
                return;
            }
            v10 = (struct s_143439cb0_36 *)a1->f0x8_64;
            if (v10 == NULL) {
                a1->f0x8_64 = 0;
                return;
            }
            v11 = (void *)v10->f0x0_64;
            ((fn_t)*(uint64_u *)v11)(v10, 1);
            a1->f0x8_64 = 0;
            return;
        }
        v12 = (void *)v7->f0x0_64;
    } else {
        v7 = (struct s_143439cb0_36 *)a1->f0x8_64;
        if (v7 == NULL) {
            a1->f0x8_64 = 0;
            return;
        }
        v12 = (void *)v7->f0x0_64;
    }
    ((fn_t)*(uint64_u *)v12)(v7, 1);
    a1->f0x8_64 = 0;
    return;
}
