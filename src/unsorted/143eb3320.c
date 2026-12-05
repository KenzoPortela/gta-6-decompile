#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb3320.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"

int32_t sub_143eb3320(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v10;
    void *v3;
    uint64_t v4, v8;
    struct s_143eb3320_32 *v6;
    float v9;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a1 == 0) {
        v1 = 0;
    } else {
        *(uint128_t *)local_48 = 0;
        sub_143e4b1a0(a1, local_48);
        v2 = *(uint32_u *)&local_48[4];
        v3 = *(ptr_u *)&local_48[8];
        v1 = ((uint64_t)local_48 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        if (v2 != 0) {
            v4 = 0;
            do {
                v5 = *(uint32_u *)(v3 + v4);
                local_4c = v5;
                if (v5 == 0) goto continue_b9;
                v6 = *(ptr_u *)a2;
                v7 = v6->f0x8_32;
                if (v7 == v6->f0xc_32) {
                    if (v7 < 32) {
                        v8 = 32;
                    } else {
                        v9 = (float)(int64_t)(uint64_t)v7;
                        v10 = f32_to_i64_trunc(v9 + v9);
                        v8 = (v7 == v10) + v10;
                    }
                    v6 = (struct s_143eb3320_32 *)sub_140aeb590(v7, v8, v6->f0x20_64);
                    sub_1410752f0(v6, *(uint64_u *)a2);
                }
                sub_140e5eee0(v6, &local_4c);
                sub_1414a2360(a2, v6);
            continue_b9:
                v4 = v4 + 4;
            } while ((uint64_t)v2 << 2 != v4);
            v3 = *(ptr_u *)&local_48[8];
        }
        *(uint32_u *)&local_48[4] = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    return v1;
}
