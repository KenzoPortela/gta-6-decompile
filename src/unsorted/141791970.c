#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141791970.h"
#include "unsorted/1404dd080.h"
#include "unsorted/14076b190.h"
#include "unsorted/1407bab10.h"
#include "unsorted/14086c990.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140cee0b0.h"
#include "unsorted/141791cb0.h"
#include "unsorted/141791cf0.h"
#include "unsorted/144dd1900.h"

void sub_141791970(struct s_141791970_0 *a1, struct s_141791970_1 *a2)
{
    uint32_t v1, v5, v7, v13, v14, v17, v18, v19, v20, v21, v25, v29, v34, v35, v38, v39, v40, v41, v42;
    uint16_t v2;
    void *v3, *v8, *v11, *v15, *v24, *v27, *v32, *v36, *v43;
    uint64_t v4, v9, v22, v23, v30, v44, v45;
    struct s_141791970_33 *v6;
    uint128_t v10, v12, v16, v31, v33, v37;
    struct s_141791970_32 *v26, *v28;
    uint8_t local_48[17];

    if ((a1->f0x88_8 & 1) == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x8_64;
        v4 = 0;
        do {
            sub_141791970(a1, *(uint64_u *)(v3 + v4));
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
        v5 = a1->f0x54_32;
    } else {
        v5 = v1;
    }
    v6 = (struct s_141791970_33 *)sub_141791c60(v5, a1->f0x58_64, a2);
    if (v6->f0x0_32 != 0xa1212100) {
        v7 = v6->f0x8_32;
        v8 = (void *)a2 + 32;
        if (v7 != 0) {
            *(uint128_t *)local_48 = *(uint128_u *)v8;
            v9 = sub_144dd1900(local_48, 16, 0);
            v10 = *(uint128_u *)v8;
            v11 = (void *)v6->f0x10_64;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = (uint32_t)v9 >> 7;
            for (;;) {
                v14 = v13 & (v7 - 1);
                v15 = v11 + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (v10 == *(uint128_u *)(v15 + 16 + (uint64_t)v19 * 24)) {
                            if ((v19 | (v14 << 4)) == -1) goto break_b25;
                            return;
                        }
                        v20 = (v18 - 1) & v18;
                        v18 = v20;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b25:
        sub_141791cf0((void *)v6 + 8, local_48, v8);
        v21 = *(uint32_u *)&local_48[12];
        if (*(uint8_t *)&local_48[16] == 0) {
            v22 = v21 >> 4;
            v23 = v21 & 0xf;
            v24 = *(ptr_u *)local_48;
        } else {
            v24 = *(ptr_u *)local_48;
            v23 = v21 & 0xf;
            v22 = v21 >> 4;
            *(uint128_u *)(v24 + v22 * 400 + v23 * 24 + 16) = *(uint128_u *)v8;
        }
        *(ptr_u *)(v24 + v22 * 400 + v23 * 24 + 32) = a2;
    } else {
        v25 = a1->f0x54_32;
        if (v25 == 0) {
            return;
        }
        v26 = (struct s_141791970_32 *)a1->f0x58_64;
        v27 = (void *)a2 + 32;
        v28 = v26;
        do {
            v29 = v28->f0x8_32;
            if (v29 != 0) {
                *(uint128_t *)local_48 = *(uint128_u *)v27;
                v30 = sub_144dd1900(local_48, 16, 0);
                v31 = *(uint128_u *)v27;
                v32 = (void *)v28->f0x10_64;
                v33 = (uint8_t)v30 & 0x7f;
                v34 = (uint32_t)v30 >> 7;
                for (;;) {
                    v35 = v34 & (v29 - 1);
                    v36 = v32 + (uint64_t)v35 * 400;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v38 != 0) {
                        v39 = (uint16_t)v38;
                        do {
                            v40 = ctz32(v39);
                            if (v31 == *(uint128_u *)(v36 + 16 + (uint64_t)v40 * 24)) {
                                if ((v40 | (v35 << 4)) != -1) goto continue_b17;
                                goto break_b14;
                            }
                            v41 = (v39 - 1) & v39;
                            v39 = v41;
                        } while (v39 != 0);
                    }
                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                    v34 = v35 + 1;
                }
            }
        break_b14:
            sub_141791cf0((void *)v28 + 8, local_48, v27);
            v42 = *(uint32_u *)&local_48[12];
            v43 = *(ptr_u *)local_48;
            v44 = v42 & 0xf;
            v45 = v42 >> 4;
            if (*(uint8_t *)&local_48[16] == 1) {
                *(uint128_u *)(v43 + v45 * 400 + v44 * 24 + 16) = *(uint128_u *)v27;
            }
            *(ptr_u *)(v43 + v45 * 400 + v44 * 24 + 32) = a2;
        continue_b17:
            v28 = (void *)v28 + 24;
        } while ((uint64_t)v28 != (uint64_t)v26 + (uint64_t)v25 * 24);
    }
    return;
}

uint64_t sub_141791c60(uint32_t a1, void *a2, struct s_1408fa480_0 *a3)
{
    return sub_141791c70(a1, a2, a3);
}

void *sub_141791c70(uint32_t a1, void *a2, struct s_1408fa480_0 *a3)
{
    uint32_t local_1c;

    if (a1 == 1) {
        return a2;
    }
    sub_1408fa480(a3, &local_1c);
    return sub_141791cb0(a1, a2, local_1c);
}
