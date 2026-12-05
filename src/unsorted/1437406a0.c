#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437406a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140080df0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1451f5350.h"
#include "unsorted/1454167c0.h"

int32_t class_1465ee420__vf4(uint64_t a1, struct s_1437406a0_1 *a2)
{
    uint64_t rsi;
    struct s_1437406a0_32 *v1;
    struct s_1437406a0_33 *v2;
    struct s_1437406a0_34 *v3;
    struct s_1437406a0_35 *v4;
    uint32_t v5, v6;

    v1 = (struct s_1437406a0_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = (struct s_1437406a0_33 *)sub_144e6ea00(a2, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1437406a0_34 *)sub_144da10f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1437406a0_35 *)sub_144f3ea40(v3->f0x650_64, 114);
            if (v4 != NULL) {
                v5 = v4->f0xd0_32;
                if ((uint8_t)sub_1454167c0(v5, v4->f0x6a0_32, 0) == 0) {
                    return 0;
                }
                return (uint32_t)((v5 & 0x1fc0000) != 0x400000);
            }
        }
        v6 = 0;
    } else {
        v6 = (rsi & 0xffffffffffffff00) | v1->f0x69_8;
    }
    return v6;
}
