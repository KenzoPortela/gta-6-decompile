#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc3700.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140692440.h"
#include "unsorted/1407dad90.h"
#include "unsorted/141c82b20.h"
#include "unsorted/142bd1980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145350ed0.h"

void sub_141dc3700(void)
{
    uint32_t v1, v10, v14, v19, v21, v22, v25, v26, v27, v28, v29, v32, v34, v35, v38, v39, v40, v41,
        v43, v44, v47, v49, v50, v51, v56, v62, v65;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11, *v20, *v23, *v30, *v33, *v36, *v48, *v55, *v57, *v59, *v61,
        *v63;
    uint64_t v4, v6, v12, v16, v17, v31, v42, v52, v53, v54, v58;
    struct s_141dc3700_32 *v13;
    uint8_t v15, v45;
    struct s_141dc3700_33 *v18;
    uint128_t v24, v37;
    struct class_14619b600 *v46;
    struct s_141dc3700_34 *v60;
    struct s_141dc3700_35 *v64;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint64_t local_70;

    v1 = *(uint32_u *)&g_149251228;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149251230;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b11;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 24;
                v7 = (void *)(v6 + 16);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 12);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = v8 + 32;
                    v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
                    do {
                        sub_144fefc30(v11);
                        v11 = v11 + 40;
                        v12 = v12 - 40;
                    } while (v12 != 0);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b11:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 400;
        } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    }
    *(uint32_u *)&g_14925122c = 0;
    local_70 = (uint64_t)&g_1492510c8;
    sub_145350ed0(&local_70, local_88);
    v13 = *(ptr_u *)local_88;
    v14 = *(uint32_u *)&local_88[8];
    v15 = (v14 != -1) | (v13 != NULL);
    if (v15 != 1) {
        v16 = (__clobbered_r8 & 0xffffffffffffff00) | v15;
    } else {
        v17 = v14;
        do {
            sub_144eaa740(v13->f0xc_32, v17, &local_8c);
            v18 = *(ptr_u *)sub_144da24a0(&g_1492510c8, local_8c);
            v19 = v18->f0x20_32;
            if (v19 != 0) {
                v20 = (void *)v18->f0x28_64;
                v21 = 0xc79b66;
                for (;;) {
                    v22 = v21 & (v19 - 1);
                    v23 = v20 + (uint64_t)v22 * 400;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, u128(0x6969696969696969, 0x6969696969696969)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(v23 + 16 + (uint64_t)v27 * 24) != 0x63cdb369) goto continue_141dc38a2;
                            v28 = (v22 << 4) | v27;
                            if (v28 == -1) {
                                v29 = v19;
                                v30 = (void *)v18 + 40;
                                goto L_b24;
                            }
                            v31 = (uint64_t)v20 + (uint64_t)(v28 >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24;
                            sub_142bd1a40(*(uint32_u *)(v31 + 28), *(uint64_u *)(v31 + 32), 0x63cdb369);
                            v29 = v18->f0x20_32;
                            v30 = (void *)v18 + 40;
                            goto L_b24;
                        continue_141dc38a2:
                            v32 = (v26 - 1) & v26;
                            v26 = v32;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
            }
            v29 = v19;
            v30 = (void *)v18 + 40;
        L_b24:
            if (v29 == 0) goto L_b36;
            v33 = (void *)v18->f0x28_64;
            v34 = 0xa89fb6;
            for (;;) {
                v35 = v34 & (v29 - 1);
                v36 = v33 + (uint64_t)v35 * 400;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, u128(0x2626262626262626, 0x2626262626262626)));
                if (v38 != 0) {
                    v39 = (uint16_t)v38;
                    do {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(v36 + 16 + (uint64_t)v40 * 24) != 0x544fdb26) goto continue_141dc390c;
                        v41 = (v35 << 4) | v40;
                        if (v41 == -1) goto L_b36;
                        v42 = (uint64_t)(v41 >> 4) * 400 + *(uint64_u *)v30 + (uint64_t)(v40 & 0xf) * 24;
                        sub_142bd1a40(*(uint32_u *)(v42 + 28), *(uint64_u *)(v42 + 32), 0x544fdb26);
                        goto L_b36;
                    continue_141dc390c:
                        v43 = (v39 - 1) & v39;
                        v39 = v43;
                    } while (v39 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
        L_b36:
            sub_144eaa760(local_88);
            v13 = *(ptr_u *)local_88;
            v44 = *(uint32_u *)&local_88[8];
            v45 = (v44 != -1) | (v13 != NULL);
            v17 = v44;
        } while (v45 != 0);
        v16 = (__clobbered_r8 & 0xffffffffffffff00) | v45;
    }
    v46 = *(ptr_u *)&g_147bdfaa0;
    v46->vt->vf1(v46, 0, v16);
    v47 = *(uint32_u *)&g_149251228;
    v48 = *(ptr_u *)&g_149251230;
    v49 = v47 << 4;
    if (v49 == 0) {
        v50 = 0;
    } else {
        v50 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) break;
            v51 = v50 + 1;
            if (v49 == v51) {
                v50 = v49;
                break;
            }
            v50 = v51;
        }
    }
    v52 = (uint64_t)(v47 & 0xfffffff) * 400;
    *(uint64_u *)&local_88[16] = v52;
    v53 = (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf) * 24;
    if (v53 == v52) {
        return;
    }
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_88[16] + 16;
    v54 = v53 + 16;
    do {
        v55 = v48 + v54;
        v56 = *(uint32_u *)(v55 + 12);
        if (v56 != 0) {
            v57 = *(ptr_u *)(v55 + 16);
            v58 = 0;
            do {
                v59 = v57 + v58;
                sub_140694900(local_88, *(uint64_u *)(v59 + 24));
                v60 = *(ptr_u *)local_88;
                *(ptr_u *)v59 = v60;
                v61 = *(ptr_u *)&local_88[8];
                if (v61 != NULL) {
                    VCALL(v61, 2)(v61);
                    v60 = *(ptr_u *)v59;
                }
                if (v60 == NULL) goto continue_141dc3ad3;
                v62 = v60->f0x1c_32;
                *(uint32_u *)(v59 + 16) = v62 == 0 ? 0x7d8f3db3 : v62;
                v63 = v59 + 8;
                v64 = *(ptr_u *)v63;
                if (v64 != NULL && (uint8_t)(v64->f0x8_8 - 1) <= 1 && v64->f0x14_32 == 1) {
                    *(uint64_u *)v63 = *(uint64_u *)v64->f0x18_64;
                }
            continue_141dc3ad3:
                v58 = v58 + 40;
            } while (((uint64_t)v56 << 3) + ((uint64_t)v56 << 5) != v58);
        }
        if (v50 == v49) {
            v65 = v49;
            goto continue_b62;
        }
        v65 = v50 + 1;
        for (;;) {
            if (v65 >= v49) {
                if (v65 == v49) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf)))) goto continue_b62;
            v65 = v65 + 1;
        }
        v65 = v49;
    continue_b62:
        v54 = (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf) * 24 + 16;
        v50 = v65;
    } while (v54 != *(uint64_u *)&local_88[16]);
    return;
}
