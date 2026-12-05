#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144034c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140017050.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140094900.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140196350.h"
#include "unsorted/1401a0620.h"
#include "unsorted/140439b40.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1408e92a0.h"
#include "unsorted/14121e480.h"
#include "unsorted/1412ec060.h"
#include "unsorted/14131c000.h"
#include "unsorted/14131dc10.h"
#include "unsorted/14314a6d0.h"
#include "unsorted/144034a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1455db8cc.h"

void sub_144034c40(struct s_144034c40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v10, *v23, *v30, *v41, *v43, *v45, *v46, *v51, *v55;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v26, v27,
        v32, v48, v49, v53, v54;
    uint8_t v8, v31;
    uint128_t v11, v52;
    uint64_t v17, v28, v29, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v47, v50;
    struct s_144034c40_32 *v25;
    uint8_t local_78[32];

    v1 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)&local_78[24] = a4;
    *(uint64_u *)&local_78[8] = a3;
    *(uint64_u *)&local_78[16] = a2;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = *(uint32_u *)*(uint64_u *)&local_78[16];
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 5)) != v7) goto continue_144034cf3;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            return;
                        }
                        v17 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v17 >> 4) * 528 + ((uint32_t)v17 & 0xf)))) {
                                return;
                            }
                            if (v15 - 1 != (uint32_t)v17) {
                                v17 = (uint32_t)(v17 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_144034cf3:
                        v18 = (v13 - 1) & v13;
                        v13 = v18;
                    } while (v13 != 0);
                }
                v19 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v19 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v20 = a1->f0x4_32;
            if (v20 != v2 * 1392 / 100) {
                v21 = ctz32(v19);
                *(uint8_t *)(((char *)(v10)) + v21) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v22 = (v9 << 4) | v21;
                v23 = (void *)a1->f0x10_64;
                v24 = a1->f0x0_32 << 4;
                if (v22 != v24) {
                    v25 = ((struct s_1412ec060_2 *)(*(ptr_u *)&local_78[8]));
                    v26 = v22;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v24 == v27) {
                            v26 = v24;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v22;
                    v25 = ((struct s_1412ec060_2 *)(*(ptr_u *)&local_78[8]));
                }
                v28 = *(uint64_u *)&local_78[24];
                v29 = ((v26 & 0xf) << 5) + ((uint64_t)v23 + (uint64_t)(v26 >> 4) * 528);
                v30 = (void *)(v29 + 24);
                *(uint32_u *)(v29 + 16) = *(uint32_u *)*(uint64_u *)&local_78[16];
                *(uint128_u *)v30 = 0;
                *(uint64_u *)(v29 + 37) = 0;
                *(uint16_u *)(v29 + 45) = 0xffff;
                *(uint8_t *)(v29 + 47) = 0;
                sub_1412ec060(((struct s_1401ca7b0_38 *)(v30)), a1, v25, v28);
                v31 = 1;
                if (a1->f0x240_8 == 0 && (v25->f0x6d_8 & 0x40) == 0) {
                    v31 = v25->f0x18_32 == 0x909ef53f;
                }
                a1->f0x240_8 = v31;
                return;
            }
            v4 = v20;
            v5 = v2;
        }
        v32 = v4 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = (v37 >> 16) | v37;
        v39 = v38 + 1;
        v40 = v39 >> 4;
        if (v38 < 31) {
            v40 = 1;
            v41 = v1;
        } else {
            sub_144fc9930(local_78, 0);
            v41 = (void *)sub_144d9c140(16, v40 * 528);
            sub_144fd9d80(*(uint64_u *)local_78);
        }
        a1->f0x10_64 = (uint64_t)v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(((char *)(v41)) + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v41)) + v42 + 8) = 0x8080808080808080;
            v42 = v42 + 528;
        } while (v40 * 528 != v42);
        if (v5 != 0) {
            v43 = v3;
            do {
                v44 = 0;
                do {
                    v45 = ((char *)(v43)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b21;
                    v46 = (void *)a1->f0x10_64;
                    v47 = (uint64_t)v43 + 16 + (v44 << 5);
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = ((char *)(v46)) + v50 * 528;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                    v55 = ((char *)(v51)) + (v54 << 5);
                    *(uint32_u *)(((char *)(v55)) + 16) = *(uint32_u *)v47;
                    *(uint128_u *)(((char *)(v55)) + 24) = *(uint128_u *)(v47 + 8);
                    *(uint64_u *)(((char *)(v55)) + 40) = *(uint64_u *)(v47 + 24);
                    *(uint8_t *)v45 = 128;
                continue_b21:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = ((char *)(v43)) + 528;
            } while ((uint64_t)v43 != (uint64_t)v5 * 528 + (uint64_t)v3);
        }
        if (v1 == v3) continue;
        sub_144fc9930(local_78, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(*(uint64_u *)local_78);
    }
}

struct s_144035000_0 *sub_144035000(struct s_144035000_0 *a1, struct s_144035000_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_32 = 0;
    return a1;
}

struct s_144035020_0 *sub_144035020(struct s_144035020_0 *a1, uint32_t a2)
{
    a1->f0x4_32 = a2;
    return a1;
}

struct s_144035030_0 *sub_144035030(struct s_144035030_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = a2;
    return a1;
}

void class_146187b70::ctor_12()
{
    uint32_t v1, v21, v40;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v42, *v43, *v44, *v46, *v47, *v48, *v50, *v51, *v52, *v54, *v55, *v56, *v58, *v59,
        *v60, *v62, *v63, *v64, *v66, *v67, *v68, *v70, *v71, *v72, *v74, *v75, *v76, *v78, *v79, *v80,
        *v82, *v83, *v84, *v86, *v87, *v88, *v90, *v91, *v92, *v94, *v95, *v96, *v98, *v99, *v100, *v102,
        *v103, *v104;
    uint64_t v3, v22, v41, v45, v49, v53, v57, v61, v65, v69, v73, v77, v81, v85, v89, v93, v97, v101,
        v105;
    uint64_t local_40;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_140644b10(((struct s_140005030_32 *)(&local_40)), 2);
    v1 = this->f0x38_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 20)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 32)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 44)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 56)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 68)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 80)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 92)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 104)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 116)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 128)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 140)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 152)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 164)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 176)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 188)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v4)) + 200)));
            }
            v3 = v3 + 208;
        } while ((uint64_t)v1 * 208 != v3);
    }
    this->f0x3c_32 = 0;
    sub_140644920(((struct s_140005030_32 *)(&local_40)));
    v20 = (void *)this->f0x40_64;
    v21 = this->f0x38_32;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 20)));
            }
            v24 = ((char *)(v23)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 32)));
            }
            v25 = ((char *)(v23)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 44)));
            }
            v26 = ((char *)(v23)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 56)));
            }
            v27 = ((char *)(v23)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 68)));
            }
            v28 = ((char *)(v23)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 80)));
            }
            v29 = ((char *)(v23)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 92)));
            }
            v30 = ((char *)(v23)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 104)));
            }
            v31 = ((char *)(v23)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 116)));
            }
            v32 = ((char *)(v23)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 128)));
            }
            v33 = ((char *)(v23)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 140)));
            }
            v34 = ((char *)(v23)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 152)));
            }
            v35 = ((char *)(v23)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 164)));
            }
            v36 = ((char *)(v23)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 176)));
            }
            v37 = ((char *)(v23)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 188)));
            }
            v38 = ((char *)(v23)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v23)) + 200)));
            }
            v22 = v22 + 208;
        } while ((uint64_t)v21 * 208 != v22);
        v20 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    sub_144fc9930(&local_40, 0);
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    sub_144fd9d80(local_40);
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    sub_144fc9930(&local_40, 0);
    sub_144fd9d80(local_40);
    this->f0x40_64 = 0;
    v39 = (void *)this->f0x30_64;
    v40 = this->f0x28_32;
    if (v40 != 0) {
        v41 = 0;
        do {
            v42 = ((char *)(v39)) + v41;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                v43 = ((char *)(v42)) + 28;
                if (*(uint32_u *)v43 != 0) {
                    *(uint32_u *)v43 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 32) = 0;
                v44 = ((char *)(v42)) + 40;
                v45 = *(uint64_u *)v44;
                sub_144fc9930(&local_40, 0);
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v44 = 0;
                *(uint32_u *)(((char *)(v42)) + 24) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v44 = 0;
            }
            v46 = ((char *)(v42)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                v47 = ((char *)(v42)) + 60;
                if (*(uint32_u *)v47 != 0) {
                    *(uint32_u *)v47 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 64) = 0;
                v48 = ((char *)(v42)) + 72;
                v49 = *(uint64_u *)v48;
                sub_144fc9930(&local_40, 0);
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v48 = 0;
                *(uint32_u *)(((char *)(v42)) + 56) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v42)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                v51 = ((char *)(v42)) + 92;
                if (*(uint32_u *)v51 != 0) {
                    *(uint32_u *)v51 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 96) = 0;
                v52 = ((char *)(v42)) + 104;
                v53 = *(uint64_u *)v52;
                sub_144fc9930(&local_40, 0);
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v52 = 0;
                *(uint32_u *)(((char *)(v42)) + 88) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v52 = 0;
            }
            v54 = ((char *)(v42)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                v55 = ((char *)(v42)) + 124;
                if (*(uint32_u *)v55 != 0) {
                    *(uint32_u *)v55 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 128) = 0;
                v56 = ((char *)(v42)) + 136;
                v57 = *(uint64_u *)v56;
                sub_144fc9930(&local_40, 0);
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v56 = 0;
                *(uint32_u *)(((char *)(v42)) + 120) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v56 = 0;
            }
            v58 = ((char *)(v42)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                v59 = ((char *)(v42)) + 156;
                if (*(uint32_u *)v59 != 0) {
                    *(uint32_u *)v59 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 160) = 0;
                v60 = ((char *)(v42)) + 168;
                v61 = *(uint64_u *)v60;
                sub_144fc9930(&local_40, 0);
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v60 = 0;
                *(uint32_u *)(((char *)(v42)) + 152) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v60 = 0;
            }
            v62 = ((char *)(v42)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                v63 = ((char *)(v42)) + 188;
                if (*(uint32_u *)v63 != 0) {
                    *(uint32_u *)v63 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 192) = 0;
                v64 = ((char *)(v42)) + 200;
                v65 = *(uint64_u *)v64;
                sub_144fc9930(&local_40, 0);
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v64 = 0;
                *(uint32_u *)(((char *)(v42)) + 184) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v64 = 0;
            }
            v66 = ((char *)(v42)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                v67 = ((char *)(v42)) + 220;
                if (*(uint32_u *)v67 != 0) {
                    *(uint32_u *)v67 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 224) = 0;
                v68 = ((char *)(v42)) + 232;
                v69 = *(uint64_u *)v68;
                sub_144fc9930(&local_40, 0);
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v68 = 0;
                *(uint32_u *)(((char *)(v42)) + 216) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v68 = 0;
            }
            v70 = ((char *)(v42)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                v71 = ((char *)(v42)) + 252;
                if (*(uint32_u *)v71 != 0) {
                    *(uint32_u *)v71 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 256) = 0;
                v72 = ((char *)(v42)) + 264;
                v73 = *(uint64_u *)v72;
                sub_144fc9930(&local_40, 0);
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v72 = 0;
                *(uint32_u *)(((char *)(v42)) + 248) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v72 = 0;
            }
            v74 = ((char *)(v42)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                v75 = ((char *)(v42)) + 284;
                if (*(uint32_u *)v75 != 0) {
                    *(uint32_u *)v75 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 288) = 0;
                v76 = ((char *)(v42)) + 296;
                v77 = *(uint64_u *)v76;
                sub_144fc9930(&local_40, 0);
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v76 = 0;
                *(uint32_u *)(((char *)(v42)) + 280) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v76 = 0;
            }
            v78 = ((char *)(v42)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                v79 = ((char *)(v42)) + 316;
                if (*(uint32_u *)v79 != 0) {
                    *(uint32_u *)v79 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 320) = 0;
                v80 = ((char *)(v42)) + 328;
                v81 = *(uint64_u *)v80;
                sub_144fc9930(&local_40, 0);
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v80 = 0;
                *(uint32_u *)(((char *)(v42)) + 312) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v80 = 0;
            }
            v82 = ((char *)(v42)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
                v83 = ((char *)(v42)) + 348;
                if (*(uint32_u *)v83 != 0) {
                    *(uint32_u *)v83 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 352) = 0;
                v84 = ((char *)(v42)) + 360;
                v85 = *(uint64_u *)v84;
                sub_144fc9930(&local_40, 0);
                if (v85 != 0) {
                    sub_144d9c130(v85);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v84 = 0;
                *(uint32_u *)(((char *)(v42)) + 344) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v84 = 0;
            }
            v86 = ((char *)(v42)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
                v87 = ((char *)(v42)) + 380;
                if (*(uint32_u *)v87 != 0) {
                    *(uint32_u *)v87 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 384) = 0;
                v88 = ((char *)(v42)) + 392;
                v89 = *(uint64_u *)v88;
                sub_144fc9930(&local_40, 0);
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v88 = 0;
                *(uint32_u *)(((char *)(v42)) + 376) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v88 = 0;
            }
            v90 = ((char *)(v42)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
                v91 = ((char *)(v42)) + 412;
                if (*(uint32_u *)v91 != 0) {
                    *(uint32_u *)v91 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 416) = 0;
                v92 = ((char *)(v42)) + 424;
                v93 = *(uint64_u *)v92;
                sub_144fc9930(&local_40, 0);
                if (v93 != 0) {
                    sub_144d9c130(v93);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v92 = 0;
                *(uint32_u *)(((char *)(v42)) + 408) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v92 = 0;
            }
            v94 = ((char *)(v42)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
                v95 = ((char *)(v42)) + 444;
                if (*(uint32_u *)v95 != 0) {
                    *(uint32_u *)v95 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 448) = 0;
                v96 = ((char *)(v42)) + 456;
                v97 = *(uint64_u *)v96;
                sub_144fc9930(&local_40, 0);
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v96 = 0;
                *(uint32_u *)(((char *)(v42)) + 440) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v96 = 0;
            }
            v98 = ((char *)(v42)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
                v99 = ((char *)(v42)) + 476;
                if (*(uint32_u *)v99 != 0) {
                    *(uint32_u *)v99 = 0;
                }
                *(uint64_u *)(((char *)(v42)) + 480) = 0;
                v100 = ((char *)(v42)) + 488;
                v101 = *(uint64_u *)v100;
                sub_144fc9930(&local_40, 0);
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v100 = 0;
                *(uint32_u *)(((char *)(v42)) + 472) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v100 = 0;
            }
            v102 = ((char *)(v42)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v102)) goto continue_b171;
            *(uint8_t *)v102 = 128;
            v103 = ((char *)(v42)) + 508;
            if (*(uint32_u *)v103 != 0) {
                *(uint32_u *)v103 = 0;
            }
            *(uint64_u *)(((char *)(v42)) + 512) = 0;
            v104 = ((char *)(v42)) + 520;
            v105 = *(uint64_u *)v104;
            sub_144fc9930(&local_40, 0);
            if (v105 != 0) {
                sub_144d9c130(v105);
            }
            sub_144fd9d80(local_40);
            *(uint64_u *)v104 = 0;
            *(uint32_u *)(((char *)(v42)) + 504) = 0;
            sub_144fc9930(&local_40, 0);
            sub_144fd9d80(local_40);
            *(uint64_u *)v104 = 0;
        continue_b171:
            v41 = v41 + 528;
        } while ((uint64_t)v40 * 528 != v41);
        v39 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    sub_144fc9930(&local_40, 0);
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    sub_144fd9d80(local_40);
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    sub_144fc9930(&local_40, 0);
    sub_144fd9d80(local_40);
    this->f0x30_64 = 0;
    return;
}

int32_t sub_144035d30(struct s_144035d30_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v15, *v19;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25;
    uint128_t v4, v8, v16, v20;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x38_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x40_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = ((char *)(v3)) + (uint64_t)v6 * 208;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 12) == a2) {
                        if ((v11 | (v6 << 4)) == -1) goto break_b9;
                        v12 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                        return v12;
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    v14 = a1->f0x28_32;
    if (v14 == 0) {
        v12 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v12;
    }
    v15 = (void *)a1->f0x30_64;
    v16 = (uint8_t)a2 & 0x7f;
    v17 = a2 >> 7;
    for (;;) {
        v18 = v17 & (v14 - 1);
        v19 = ((char *)(v15)) + (uint64_t)v18 * 528;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v21 != 0) {
            v22 = (uint16_t)v21;
            do {
                v23 = ctz32(v22);
                if (*(uint32_u *)(((char *)(v19)) + 16 + (v23 << 5)) != a2) goto continue_144035e2a;
                v24 = (v18 << 4) | v23;
                if (v24 == -1) {
                    v12 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v12;
                }
                v12 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v15)) + (uint64_t)(v24 >> 4) * 528 + ((v23 & 0xf) << 5) + 28) != 0);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v12;
            continue_144035e2a:
                v25 = (v22 - 1) & v22;
                v22 = v25;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
            v12 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v12;
        }
        v17 = v18 + 1;
    }
}

int32_t sub_144035e90(struct s_144035e90_0 *a1, uint32_t a2, struct s_144035e90_2 *a3)
{
    void *v1, *v4, *v8;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v16;
    uint128_t v5, v9;
    uint64_t v14, v15;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = (void *)a1->f0x30_64;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 5)) != a2) goto continue_144035f0e;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v3;
                }
                v14 = ((v12 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 528);
                if (*(uint32_u *)(v14 + 28) == 0) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v3;
                }
                v15 = *(uint64_u *)(v14 + 40) + (uint64_t)*(uint32_u *)(v14 + 32) * 24;
                a3->f0x10_64 = *(uint64_u *)(v15 + 16);
                *(uint128_u *)a3 = *(uint128_u *)v15;
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            continue_144035f0e:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_144035f90(struct s_144035f90_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v14, *v16;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15, v17, v18, v19;
    uint128_t v4, v8;
    uint64_t v13;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) != a2) goto continue_144036008;
                v12 = (v6 << 4) | v11;
                v13 = ((v11 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 528);
                if (v12 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v14 = (void *)(v13 + 28);
                v15 = *(uint32_u *)v14;
                if (v15 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v16 = (void *)(v13 + 32);
                v17 = *(uint32_u *)v16;
                v18 = *(uint32_u *)((v12 != -1 ? v13 + 16 : 0) + 8);
                *(uint32_u *)v16 = v17 + (uint64_t)-(v17 + 1 >= v18 ? v18 : 0) + 1;
                *(uint32_u *)v14 = v15 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            continue_144036008:
                v19 = (v10 - 1) & v10;
                v10 = v19;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_144036090(void *a1, struct s_144036090_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    a2->f0x4_32 = 0;
    *(uint64_u *)a1 = v1;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1440360b0(struct s_1440360b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v20, v21;
    uint64_t v4, v6, v13, v15, v16, v22, v25, v26;
    void *v5, *v7, *v12, *v17, *v18, *v23, *v24;
    uint128_t v8, v19;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 208;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = (*(uint32_u *)v12 >> 7) & (v11 + 0x1ffffff), (v2 < v14 ? v11 : 0) + (v2 - v14) > v1 - v14 + (v1 < v14 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = ((char *)(v12)) + 12;
            }
            v16 = v3;
            v17 = ((char *)(v5)) + (uint64_t)v2 * 208;
            *(uint8_t *)(((char *)(v17)) + v16) = *(uint8_t *)(((char *)(v7)) + v13);
            v18 = ((char *)(v17)) + v16 * 12;
            *(uint32_u *)(((char *)(v18)) + 16) = *(uint32_u *)v12;
            sub_14131daf0(((struct s_140094bc0_1 *)(((char *)(v18)) + 20)), ((struct s_140196350_32 *)(((char *)(v12)) + 4)));
            v7 = (void *)(a1->f0x8_64 + v6);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v15 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v21 = v15 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v22) = *(uint8_t *)(((char *)(v7)) + v21);
            v23 = ((char *)(v7)) + (uint64_t)v21 * 12;
            v24 = ((char *)(v7)) + v22 * 12;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)(((char *)(v23)) + 16);
            sub_14131daf0(((struct s_140094bc0_1 *)(((char *)(v24)) + 20)), ((struct s_140196350_32 *)(((char *)(v23)) + 20)));
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v25 = v3;
    v26 = (uint64_t)v2 * 208 + (uint64_t)v5;
    *(uint8_t *)(v25 + v26) = 128;
    sub_14131d9b0(((struct s_140005030_32 *)(v26 + v25 * 12 + 20)));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_144036260(struct s_144036260_0 *a1)
{
    sub_14131dc10(a1);
    a1->f0x4_32 = 0;
    return;
}

struct s_144036280_0 *sub_144036280(struct s_144036280_0 *a1, struct s_144036280_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        sub_144036260(((struct s_140005030_32 *)(a1)));
        v1 = a2->f0x0_64;
        a2->f0x4_32 = 0;
        a1->f0x0_64 = v1;
        a2->f0x0_32 = 0;
    }
    return a1;
}

int8_t sub_1440362b0(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_18[8];

    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
        sub_140644ef0();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)a1 > -1) {
            v1 = 0;
        } else {
            v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a1 & 0xf) << 6);
            v1 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a1 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
        }
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_18)));
    }
    return v1 == a2;
}

uint64_t sub_144036370(uint32_t a1, void *a2)
{
    return VCALL(a2, 3)(a2, a1);
}

void *sub_144036390(uint32_t a1, void *a2)
{
    uint32_t local_c;

    local_c = 0xd96faea9;
    return (void *)sub_144036370(a1, ((void *)(VCALL(a2, 1)(a2, &local_c))));
}

void sub_1440363c0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_144034a00_0 *v1;
    uint64_t v2;
    uint8_t local_28[24];

    v1 = (struct s_144034a00_0 *)VCALL(a4, 6)(a4);
    if (v1 != NULL) {
        sub_144034bb0(v1, ((struct s_144034bb0_1 *)(local_28)), *(uint32_u *)a3);
        if (*(uint64_u *)local_28 != 0) {
            v2 = *(uint64_u *)&local_28[16];
            *(uint64_u *)a1 = v2;
            return;
        }
    }
    v2 = 0xffff0000000000;
    *(uint64_u *)a1 = v2;
    return;
}

void sub_144036410(struct s_144036410_0 *a1)
{
    void *v1, *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_20;

    sub_1440365d0(((struct s_140017050_34 *)(a1)));
    a1->f0x1134_32 = 0;
    v1 = (void *)a1->f0x1138_64;
    if ((uint64_t)a1 + 4416 != (uint64_t)v1) {
        sub_144fc9930(&local_20, 0);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        sub_144fd9d80(local_20);
    }
    a1->f0x1130_32 = 8;
    a1->f0x1138_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x1138_64 = 0;
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while ((uint64_t)v3 * 272 != v4);
        v2 = (void *)a1->f0x20_64;
    }
    a1->f0x14_32 = 0;
    if ((uint64_t)a1 + 48 != (uint64_t)v2) {
        sub_144fc9930(&local_20, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(local_20);
    }
    a1->f0x10_32 = 16;
    a1->f0x20_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x20_64 = 0;
    return;
}

void sub_1440365d0(struct s_1440365d0_0 *a1)
{
    if (a1->f0x1180_8 == 1) {
        sub_144036600(((struct s_144036600_0 *)(a1)));
        a1->f0x1180_8 = 0;
    }
    return;
}

void sub_144036600(struct s_144036600_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v28, v29, v32;
    void *v2, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v30, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46,
        *v47, *v48, *v49;
    uint64_t v6, v11, v31, v33;
    struct s_144036600_32 *v7;
    struct s_144036600_33 *v8;
    uint64_t local_48;

    a1->f0x1134_32 = 0;
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x20_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_144036600_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_144036600_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                v9 = (void *)v8->f0x10_64;
                v10 = v8->f0x0_32;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        v12 = ((char *)(v9)) + v11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = ((char *)(v12)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = ((char *)(v12)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v12)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v12)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v12)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v12)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v12)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v12)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v12)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v12)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v12)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v12)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v12)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v12)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v12)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v11 = v11 + 528;
                    } while ((uint64_t)v10 * 528 != v11);
                    v9 = (void *)v8->f0x10_64;
                }
                v8->f0x4_32 = 0;
                if ((uint64_t)v8 + 32 != (uint64_t)v9) {
                    sub_144fc9930(&local_48, 0);
                    if (v9 != NULL) {
                        sub_144d9c130(((uint64_t)(v9)));
                    }
                    sub_144fd9d80(local_48);
                }
                v8->f0x0_32 = 1;
                v8->f0x10_64 = 0;
                sub_144fc9930(&local_48, 0);
                sub_144fd9d80(local_48);
                sub_144d9c130(((uint64_t)(v8)));
            }
            if (v4 == v3) {
                v28 = v3;
                goto continue_b59;
            }
            v28 = v4 + 1;
            for (;;) {
                if (v28 >= v3) {
                    if (v28 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) goto continue_b59;
                v28 = v28 + 1;
            }
            v28 = v3;
        continue_b59:
            v29 = a1->f0x10_32;
            v30 = (void *)a1->f0x20_64;
            v31 = ((v28 & 0xf) << 4) + ((uint64_t)(v28 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_144036600_32 *)(v31 + 16);
            v4 = v28;
        } while (v31 != (uint64_t)(v29 & 0xfffffff) * 272 + (uint64_t)v30);
        v32 = v29;
        v2 = v30;
    } else {
        v32 = v1;
    }
    if (v32 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v33 = 0;
    do {
        v34 = ((char *)(v2)) + v33;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v34)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v34)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v34)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v34)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v34)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v34)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = ((char *)(v34)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = ((char *)(v34)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = ((char *)(v34)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = ((char *)(v34)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = ((char *)(v34)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = ((char *)(v34)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = ((char *)(v34)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = ((char *)(v34)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = ((char *)(v34)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v33 = v33 + 272;
    } while ((uint64_t)v32 * 272 != v33);
    a1->f0x14_32 = 0;
    return;
}

void sub_1440369a0(struct s_1440369a0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t local_28;

    if (a2 < 9) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        sub_144fc9930(&local_28, 0);
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
        sub_144fd9d80(local_28);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v3) {
        sub_144fc9930(&local_28, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_28);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_144036a40(struct s_144036a40_0 *a1, struct s_144036a40_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v15;
    uint64_t v3;
    void *v4, *v8;
    uint128_t v5, v9;
    struct s_144034c40_0 *v14;
    uint32_t local_24;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x18_32;
    v3 = a5;
    v4 = (void *)a1->f0x20_64;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 4)) != v2) goto continue_144036ab2;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = ((struct s_144034c40_0 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                if (v14 == NULL) {
                    return;
                }
                local_24 = *(uint32_u *)a3;
                sub_144034c40(v14, ((uint64_t)(&local_24)), a4, v3);
                return;
            continue_144036ab2:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
