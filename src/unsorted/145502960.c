#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145502960.h"
#include "unsorted/140007d30.h"
#include "unsorted/140049600.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1404610e0.h"
#include "unsorted/140651480.h"
#include "unsorted/1411d93d0.h"
#include "unsorted/1411d9480.h"
#include "unsorted/1411d95f0.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e98af0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450092a0.h"

void sub_145502960(struct class_146545240 *a1)
{
    void *v1, *v2, *v6, *v14, *v26, *v37, *v41, *v56, *v63;
    struct s_145502960_32 *v3;
    uint32_t v4, v5, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v22, v23, v25, v31, v32, v33,
        v34, v35, v36, v39, v40, v43, v44, v45, v46, v48, v49, v50, v51, v52, v54, v55, v58, v59, v60,
        v61, v65, v66, v67, v68;
    uint128_t v11, v15, v38, v42, v53, v57;
    uint64_t v21, v24, v27, v30, v62, v69;
    struct s_145502960_35 *v28, *v29;
    struct s_145502960_37 *v47;
    struct s_1400746e0_0 *v64;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_145502960_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x38_64;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v6 = (void *)v3->f0x38_64;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = v6 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == v7) {
                        v5 = v18 | (v13 << 4);
                        goto break_b9;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b9:
    v20 = *(uint32_u *)(*(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 12);
    a1->f0x440_32 = v20;
    v21 = *(uint64_u *)(v1 + 56) + 27;
    *(uint8_t *)v21 = *(uint8_t *)v21 | 0x80;
    a1->f0x598_16 = 256;
    a1->f0x59c_32 = 0;
    a1->f0x5a4_32 = 0;
    v22 = a1->f0x5b8_32;
    v23 = a1->f0x5c0_32;
    if (((v23 != 0) & (v22 != 0)) == 1) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = (void *)a1->f0x5b0_64;
            v27 = v24 << 3;
            v28 = *(ptr_u *)(v26 + v27);
            if (v28 == NULL) goto continue_b15;
            do {
                v29 = (struct s_145502960_35 *)v28->f0x8_64;
                sub_144d9c130(v28);
                v25 = v25 - 1;
                v28 = v29;
            } while (v28 != NULL);
            v26 = (void *)a1->f0x5b0_64;
        continue_b15:
            *(uint64_u *)(v26 + v27) = 0;
            v24 = v24 + 1;
        } while (v24 < v22 && v25 != 0);
    }
    a1->f0x5c0_32 = 0;
    sub_1411d95f0(a1);
    sub_1411d9480(a1, 9.8f);
    v30 = sub_144e98af0(a1->f0x8_64) + 26;
    *(uint8_t *)v30 = *(uint8_t *)v30 | 1;
    v31 = v3->f0x30_32;
    if (v31 != 0) {
        v32 = v31 - 1;
        v33 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
        v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
        v36 = (v35 >> 16) ^ v35;
        v37 = (void *)v3->f0x38_64;
        v38 = (uint8_t)v36 & 0x7f;
        v39 = v36 >> 7;
        for (;;) {
            v40 = v39 & v32;
            v41 = v37 + (uint64_t)v40 * 144;
            v42 = *(uint128_t *)v41;
            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v43 != 0) {
                v44 = (uint16_t)v43;
                do {
                    v45 = ctz32(v44);
                    if (*(uint32_u *)(v41 + ((uint64_t)v45 << 3) + 16) != v33) goto continue_145502ba8;
                    v46 = (v40 << 4) | v45;
                    if (v46 == -1) {
                        v47 = NULL;
                        goto break_b27;
                    }
                    v47 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v37 + (uint64_t)(v46 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 20) << 3));
                    goto break_b27;
                continue_145502ba8:
                    v48 = (v44 - 1) & v44;
                    v44 = v48;
                } while (v44 != 0);
            }
            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                v47 = NULL;
                break;
            }
            v39 = v40 + 1;
        }
    break_b27:
        v49 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v50 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
        v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
        v52 = (v51 >> 16) ^ v51;
        v53 = (uint8_t)v52 & 0x7f;
        v54 = v52 >> 7;
        for (;;) {
            v55 = v54 & v32;
            v56 = v37 + (uint64_t)v55 * 144;
            v57 = *(uint128_t *)v56;
            v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v58 != 0) {
                v59 = (uint16_t)v58;
                do {
                    v60 = ctz32(v59);
                    if (*(uint32_u *)(v56 + ((uint64_t)v60 << 3) + 16) != v49) goto continue_145502c67;
                    v61 = (v55 << 4) | v60;
                    if (v61 == -1 || v47 == NULL) goto break_b39;
                    v62 = v60 & 0xf;
                    v63 = (void *)v3->f0x28_64;
                    if (*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)(v37 + (uint64_t)(v61 >> 4) * 144 + (v62 << 3) + 20) << 3)) == 0) goto break_b39;
                    v64 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1, v63, v49, v62);
                    if (v64 == NULL) goto break_b39;
                    sub_1404610e0(&local_40, v47->f0xa4_32);
                    v65 = local_40;
                    local_44 = 0xffffffff;
                    sub_1400746e0(v64, v65, &local_44);
                    v66 = local_44;
                    if (((v66 != -1) & (v65 != 0)) != 1) goto break_b39;
                    if ((*(uint8_t *)(sub_144da1090(v64, v66, local_3c) + 64) & 8) == 0) goto break_b39;
                    a1->f0x223_8 = a1->f0x223_8 | 0x10;
                    goto break_b39;
                continue_145502c67:
                    v67 = (v59 - 1) & v59;
                    v59 = v67;
                } while (v59 != 0);
            }
            if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
            v54 = v55 + 1;
        }
    }
break_b39:
    if ((uint8_t)sub_1411d93d0(a1->f0x8_64) != 0) {
        v68 = *(uint32_u *)v2;
        if ((uint8_t)sub_1450092a0(v68) == 0) {
            v69 = sub_144db6340(v68) + 1714;
            *(uint8_t *)v69 = *(uint8_t *)v69 | 0x40;
            if ((uint8_t)sub_1450092a0(*(uint32_u *)v2) == 0) {
                sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 20, 0, 1, 5);
            }
        }
    }
    return;
}
