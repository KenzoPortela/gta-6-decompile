#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c18a30.h"
#include "unsorted/14000a690.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401f5b00.h"
#include "unsorted/140225b60.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1435c9e90.h"
#include "unsorted/14509f520.h"
#include "unsorted/14509fb10.h"
#include "unsorted/145162130.h"

uint64_t sub_141c18a30(struct s_141c18a30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7, v10, v13, v16;
    struct s_141c18a30_32 *v4;
    struct s_141c18a30_33 *v5;
    struct s_141c18a30_34 *v6;
    uint32_t v8;
    void *v9;
    struct s_141c18a30_35 *v11;
    struct s_141c18a30_36 *v12;
    uint16_t v14;
    int16_t v15;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a2;
    v2 = v1 * 80;
    v3 = a1->f0xf8_64 + v2 + 68;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    if (a1->f0xe4_32 <= a2) {
        return v1;
    }
    v4 = *(ptr_u *)(a1->f0xe8_64 + (v1 << 3));
    if (v4 == NULL) {
        return v1;
    }
    v5 = (struct s_141c18a30_33 *)a1->f0x100_64;
    v6 = (struct s_141c18a30_34 *)sub_145162130(v5->f0x9c_32);
    v7 = sub_14509f520(v4->f0xf0_32);
    if (v6 != NULL) {
        if ((uint8_t)v7 == 0) {
            v8 = v6->f0x2c_32;
            if (v8 != 0) {
                v9 = (void *)v6->f0x30_64;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v10);
                    v12 = (struct s_141c18a30_36 *)v11->f0xe0_64;
                    if (v12 == NULL) goto continue_b8;
                    if (v12->f0xa0_32 != v4->f0xa0_32) goto continue_b8;
                    if ((uint8_t)sub_14509fb10(v11) == 0) {
                        v13 = a1->f0xf8_64 + v2;
                        v14 = *(uint16_u *)(v13 + 68);
                        local_58 = *(uint128_t *)(v13 + 48);
                        sub_1401f5b00(v5, v4, &local_58, v14);
                    }
                    return sub_14061c290(v11, 1);
                continue_b8:
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
            }
        }
    }
    v15 = v6->f0x54_16;
    if (v15 >= 0) {
        return sub_1435cadc0((uint16_t)v15, v4->f0xa0_32);
    }
    VCALL(v5, 15)(v5, local_48);
    *(uint32_u *)&local_48[8] = v4->f0xa0_32;
    local_68 = *(uint128_t *)local_48;
    v16 = sub_1401df6e0(&local_68);
    v1 = sub_1435cae10((uint32_t)v16);
    return v1;
}
