#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b76520.h"
#include "unsorted/1411069c0.h"
#include "unsorted/1417b3de0.h"
#include "unsorted/141b76890.h"
#include "unsorted/14448cd00.h"
#include "unsorted/14448cda0.h"
#include "unsorted/14448ce40.h"
#include "unsorted/14448cee0.h"
#include "unsorted/14448cf80.h"
#include "unsorted/14448d020.h"
#include "unsorted/14448d0c0.h"
#include "unsorted/14448d160.h"
#include "unsorted/14448d1d0.h"
#include "unsorted/145b763b0.h"

void class_1466230b0::vf0(uint16_t a2, uint32_t a3, uint16_t a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v17, v25, v26, v27, v28, v31, v32, v35,
        v36, v37, v38, v39, v41;
    void *v2, *v9, *v18, *v22, *v24, *v29, *v33;
    uint128_t v6, v10, v30, v34;
    uint64_t v16, v19, v20, v21, v23, v40, v42;
    uint16_t local_44;
    uint16_t local_42;
    uint8_t local_40[17];

    local_42 = a4;
    local_44 = a2;
    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)a2 * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint16_u *)(((char *)(v9)) + (uint64_t)v13 * 24 + 16) == a2) {
                        if ((v13 | (v8 << 4)) != -1) goto L_b6;
                        goto break_b4;
                    }
                    v14 = (v12 - 1) & v12;
                    if (v14 == 0) break;
                    v12 = v14;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b4:
    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    if (*(uint8_t *)&local_40[16] == 1) {
        v15 = *(uint32_u *)&local_40[12];
        v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v15 & 0xf) * 24;
        *(uint16_u *)(v16 + 16) = a2;
        *(uint128_u *)(v16 + 24) = 0;
        *(uint32_u *)(v16 + 28) = 0;
    }
L_b6:
    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v17 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] != 0) {
        v18 = *(ptr_u *)local_40;
        v19 = v17 & 0xf;
        v20 = v17 >> 4;
        v21 = v20 * 400 + (uint64_t)v18;
        v22 = (void *)(v21 + v19 * 24);
        *(uint16_u *)(((char *)(v22)) + 16) = a2;
        *(uint128_u *)(((char *)(v22)) + 24) = 0;
    } else {
        v20 = v17 >> 4;
        v19 = v17 & 0xf;
        v18 = *(ptr_u *)local_40;
        v21 = __clobbered_r8;
    }
    v23 = v20 * 400 + (uint64_t)v18 + v19 * 24;
    v24 = (void *)(v23 + 24);
    v25 = *(uint32_u *)v24;
    if (v25 != 0) {
        v26 = (uint32_t)a4 * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = *(ptr_u *)(v23 + 32);
        v30 = (uint8_t)v28 & 0x7f;
        v31 = v28 >> 7;
        for (;;) {
            v32 = v31 & (v25 - 1);
            v33 = ((char *)(v29)) + (uint64_t)v32 * 272;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v21 = (uint64_t)v33 + 16;
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint16_u *)(v21 + (v37 << 4)) == a4) {
                        if ((v37 | (v32 << 4)) == -1) goto break_b14;
                        return;
                    }
                    v38 = (v36 - 1) & v36;
                    v36 = v38;
                } while (v36 != 0);
            }
            v39 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
            if (v39 != 0) {
                v21 = v39;
                break;
            }
            v31 = v32 + 1;
        }
    }
break_b14:
    v40 = sub_141b767e0(a3, a4, (v21 & 0xffffffffffffff00) | a5);
    if (v40 == 0) {
        return;
    }
    sub_141b76890(((struct s_140003fc0_0 *)(v24)), ((struct s_1400155c0_1 *)(local_40)), &local_42);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    v41 = *(uint32_u *)&local_40[12];
    v42 = ((v41 & 0xf) << 4) + ((uint64_t)(v41 >> 4) * 272 + *(uint64_u *)local_40);
    *(uint16_u *)(v42 + 16) = local_42;
    *(uint64_u *)(v42 + 24) = v40;
    return;
}

uint64_t sub_141b767e0(uint32_t a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1 - 3;
    if (v1 > 23) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_145b763b0(a2, a3);
    case 1: case 2: case 3: case 15: case 16: case 17: case 18: case 19: case 20: case 22:
        break;
    case 4:
        return sub_14448d160(a2, a3);
    case 5:
        return sub_14448cd00(a2, a3);
    case 6:
        return sub_14448cda0(a2, a3);
    case 7:
        return sub_14448ce40(a2, a3);
    case 8:
        return sub_14448cee0(a2, a3);
    case 9:
        return sub_14448cf80(a2, a3);
    case 10: case 21:
        return sub_1417b3de0(a2, a3);
    case 11:
        return sub_14448d020(a2, a3);
    case 12:
        return sub_14448d0c0(a2, a3);
    case 13:
        return sub_14448d240(a2, a3);
    case 14:
        return sub_14448d2b0(a2, a3);
    case 23:
        return sub_14448d1d0(a2, a3);
    default:
        __unreachable();
    }
    return 0;
}
