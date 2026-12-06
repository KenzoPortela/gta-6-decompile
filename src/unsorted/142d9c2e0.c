#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9c2e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400fd510.h"
#include "unsorted/140117cd0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/142d9c270.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144feb630.h"

int32_t sub_142d9c2e0(struct s_142d9c2e0_0 *a1, struct s_142d9c2e0_1 *a2)
{
    struct s_142d9c2e0_32 *v1;
    uint64_t v2, v8, v9, v13;
    struct s_142d9c2e0_33 *v3;
    uint16_t v4;
    uint32_t v5, v11;
    void *v6, *v7, *v12;
    struct s_142d9c2e0_34 *v10;

    if ((a1->f0x10_8 & 1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = sub_144feb630(a1, 0);
    v3 = (struct s_142d9c2e0_33 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, (uint16_t)v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x78_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = a2->f0x4_32;
    v6 = (void *)v3->f0x70_64;
    v7 = (void *)a2->f0x8_64;
    v8 = (uint64_t)v5 << 2;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v6 + (v9 << 3));
        if (v10 == NULL) goto continue_142d9c389;
        v11 = v10->f0xdc_32;
        if (((v11 == 0) | (v5 == 0)) != 0) goto continue_142d9c389;
        v12 = (void *)v10->f0xe0_64;
        v13 = 0;
        do {
            if ((uint8_t)sub_1402f4220(v11, v12, *(uint32_u *)(v7 + v13)) != 0) {
                return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            }
            v13 = v13 + 4;
        } while (v8 != v13);
    continue_142d9c389:
        v9 = v9 + 1;
    } while (v9 < v4);
    return 0;
}
