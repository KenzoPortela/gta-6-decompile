#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360a830.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140323f60.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/14179f3f0.h"
#include "unsorted/14360a530.h"
#include "unsorted/14360a800.h"
#include "unsorted/14365de60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/1451e0e80.h"
#include "unsorted/1451edd10.h"

void class_146479a30::vf5(struct s_14004dc20_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v7, v9, v18, v25, v26;
    struct s_14360a830_33 *v2;
    uint32_t v3, v6, v8, v11, v12, v15, v17, v19;
    struct s_14360a830_34 *v10;
    void *v13, *v14, *v24;
    struct s_14360a830_35 *v16;
    struct s_14360a830_36 *v20;
    struct s_1451e0e80_0 *v21;
    struct s_14360a830_37 *v22;
    struct s_140323f60_1 *v23;
    uint64_t local_1b8;
    uint8_t local_1ac[20];
    uint8_t local_198[80];
    uint8_t local_148[258];

    *(ptr_u *)&local_1ac[4] = this;
    *(uint64_u *)&local_1ac[12] = a3;
    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    local_1b8 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14360a830_33 *)sub_14074f4f0(*(uint32_u *)(local_1b8 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4c_32;
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)&local_1ac[4] = *(uint64_u *)&local_1ac[4] + 32;
    v4 = 32;
    v5 = 0;
    v6 = v3;
    do {
        v7 = v2->f0x50_64 + v4;
        v8 = *(uint32_u *)(v7 - 28);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b21;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b21;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) goto continue_b21;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b21;
        v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
        v15 = *(uint32_u *)(((char *)(v14)) + 156);
        v16 = (struct s_14360a830_35 *)sub_144eb3780(v15);
        if (v16 != NULL) {
            if ((*(uint8_t *)(v7 - 20) & 0x10) == 0) goto continue_b21;
            v17 = *(uint32_u *)(v7 - 24);
            if (v17 != -1) {
                v18 = v17;
            } else {
                v19 = (uint32_t)sub_1450e1ce0(v15, ((struct s_1400016d0_33 *)(local_1b8)), 1, 1, 0);
                if (v19 == -1) goto continue_b21;
                v18 = v19;
            }
            v20 = (struct s_14360a830_36 *)sub_1451eddd0(v16->f0x8_64, v18);
            if (v20 == NULL) goto continue_b21;
            v21 = (struct s_1451e0e80_0 *)v20->f0x28_64;
            if (v21 == NULL) goto continue_b21;
            v22 = (struct s_14360a830_37 *)sub_1451e0e80(v21, ((struct s_1400016d0_33 *)(v14)));
            if (v22 == NULL) goto continue_b21;
            v23 = (struct s_140323f60_1 *)local_1b8;
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, v23);
            sub_144ed0120(local_148, 1, v14);
            *(uint32_u *)(v7 - 4) = v2->f0x6c_32;
            *(uint32_u *)local_198 = 18;
            *(v256_u *)&local_198[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_198[72] = 0;
            *(uint32_u *)&local_198[4] = 18;
            sub_14365e920(((struct class_1464856d0 *)(*(uint64_u *)&local_1ac[4])), ((struct s_1400763f0_34 *)(local_148)), ((struct s_140001550_33 *)(local_198)), 0);
            *(uint32_u *)&local_198[8] = 0x579ffac8;
            sub_140323f60(local_1ac, v23, ((struct s_140323f60_2 *)(v22->f0x10_64)));
            v24 = *(ptr_u *)&local_1ac[12];
            *(uint32_u *)&local_198[24] = *(uint32_u *)local_1ac;
            v25 = *(uint64_u *)v24;
            v26 = *(uint64_u *)(((char *)(v24)) + 8);
            if (v25 != 0) {
                ((fn_t)v26)(v25, local_198);
                *(uint32_u *)v7 = v2->f0x6c_32;
                v6 = v2->f0x4c_32;
                goto continue_b21;
            }
            ((fn_t)v26)(local_198);
            *(uint32_u *)v7 = v2->f0x6c_32;
            v6 = v2->f0x4c_32;
        }
    continue_b21:
        v5 = v5 + 1;
        v4 = v4 + 44;
    } while (v5 < v6);
    return;
}
