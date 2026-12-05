#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fee520.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006d100.h"
#include "unsorted/140312470.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/142fec420.h"
#include "unsorted/143bfbd30.h"
#include "unsorted/143bfbdc0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144f9fd70.h"

int32_t sub_141fee520(struct s_141fee520_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_141fee520_32 *v4;
    struct s_141fee520_33 *v5;
    struct s_141fee520_34 *v6;
    uint8_t local_59;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = sub_144fa4c80(a1, 1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_141fee520_32 *)sub_144de6230(v3);
    v5 = (struct s_141fee520_33 *)sub_144fa4a90(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_140d15840(v5->f0x18_64) != 0) {
            if (v4 != NULL && v4->f0x30_8 == 2) goto L_b8;
            return v2;
        }
    }
    if (v4 == NULL) {
        return 0;
    }
L_b8:
    v6 = (struct s_141fee520_34 *)sub_140d23460(v4->f0x9c_32);
    if (v6 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_143bfbdc0(v6) == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_142ff9390;
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        local_59 = 0;
        *(ptr_u *)&local_58[8] = &local_59;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_143bfbd30(v6->f0xc4_32, v6->f0xc8_64, local_48);
        if (local_59 == 0) {
            v2 = 0;
        }
    }
    return v2;
}
