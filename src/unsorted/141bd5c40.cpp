#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd5c40.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f68b0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140531240.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140c16380.h"
#include "unsorted/1411c4d30.h"
#include "unsorted/14181bc40.h"
#include "unsorted/14270b020.h"
#include "unsorted/142ad0500.h"
#include "unsorted/144dd1900.h"
#include "unsorted/14529f910.h"
#include "unsorted/145416470.h"

void class_146325c30::vf3(struct s_140003ab0_36 *a2)
{
    uint32_t v1, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v32, v34, v40, v45, v47,
        v51, v53, v65, v67;
    void *v2, *v4, *v8, *v24, *v30, *v35, *v44, *v48, *v52, *v56, *v63, *v68;
    uint64_t v3, v20, v21, v27, v29, v36, v41, v43, v49, v54, v55, v57, v60, v62, v69;
    uint128_t v5, v9, v11;
    uint16_t v25, v38, v58;
    struct s_141bd5c40_34 *v26, *v28, *v31;
    struct class_1462b03e0 *v33;
    struct class_1462b03e0 *v37;
    struct s_141bd5c40_32 *v39, *v42;
    struct class_1462b03e0 *v46;
    struct class_1462b03e0 *v50;
    struct s_141bd5c40_33 *v59, *v61, *v64;
    struct class_1462b03e0 *v66;
    struct class_1462b03e0 *v70;
    uint32_t local_194;
    uint64_t local_190;
    uint8_t local_188[17];
    uint8_t local_d8[168];

    v1 = this->f0x70_32;
    v2 = (void *)(a2->f0x8_64 + 32);
    if (v1 != 0) {
        *(uint128_t *)local_188 = *(uint128_u *)v2;
        v3 = sub_144dd1900(local_188, 16, 0);
        v4 = (void *)this->f0x78_64;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = (uint32_t)v3 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = *(uint128_u *)v2;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (v11 != *(uint128_u *)(((char *)(v8)) + 16 + (uint64_t)v13 * 24)) goto continue_141bd5d68;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) goto break_b12;
                    v15 = v1 << 4;
                    if (v14 != v15) {
                        v16 = v14;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                                v17 = v15;
                                break;
                            }
                            v18 = v16 + 1;
                            if (v15 == v18) {
                                v16 = v15;
                                v17 = v15;
                                break;
                            }
                            v16 = v18;
                        }
                    } else {
                        v16 = v14;
                        v17 = v14;
                    }
                    goto L_b3;
                continue_141bd5d68:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    break_b12:;
    } else {
        v4 = (void *)this->f0x78_64;
    }
    v16 = v1 << 4;
    v17 = v16;
L_b3:
    local_194 = 0;
    local_190 = 0;
    v20 = sub_141bd6180(this, ((struct s_1401eb240_34 *)(v2)), &local_194, &local_190);
    v21 = (uint64_t)(v16 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v16 & 0xf) * 24;
    if (v21 != (uint64_t)(this->f0x70_32 & 0xfffffff) * 400 + this->f0x78_64) {
        if ((uint8_t)v20 == 0) {
            local_194 = *(uint32_u *)(v21 + 32);
            while (v17 != v16) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                    v17 = v16;
                    goto L_b19;
                }
                v22 = v16 + 1;
                v16 = v22;
            }
        L_b19:
            sub_142ad1d30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)), v17);
        } else {
            v23 = local_194;
            v24 = (void *)(v21 + 32);
            if (*(uint32_u *)v24 != v23) {
                v25 = *(uint16_u *)&g_147bd5a48;
                if (v25 == 0) {
                    return;
                }
                v26 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
                v27 = v25;
                v28 = v26;
                do {
                    v29 = v27 >> 1;
                    v30 = ((char *)((void *)v28)) + (v29 << 6);
                    v31 = ((struct s_141bd5c40_32 *)(((char *)(v30)) + 64));
                    v32 = *(uint32_u *)v30;
                    v27 = v32 >= v23 ? v29 : ~v29 + v27;
                    v28 = v32 < v23 ? v31 : v28;
                } while ((int64_t)v27 > 0);
                if ((uint64_t)v28 == (uint64_t)v26 + ((uint32_t)v25 << 6) || v28->f0x0_32 != v23) {
                    return;
                }
                ((struct class_146257020 *)((struct class_146257020 *)local_188))->ctor(v28->f0x28_32);
                v33 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v33->vt->vf1(v33, local_188, 0, v31);
                v34 = v28->f0x1c_32;
                if (v34 != 0) {
                    v35 = (void *)v28->f0x20_64;
                    v36 = 0;
                    do {
                        ((struct class_146257020 *)((struct class_146257020 *)local_d8))->ctor(*(uint32_u *)(((char *)(v35)) + v36));
                        v37 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                        v37->vt->vf1(v37, local_d8, 0);
                        class_146209880__dtor((struct class_146209880 *)local_d8);
                        v36 = v36 + 20;
                    } while (((uint64_t)v34 << 2) + ((uint64_t)v34 << 4) != v36);
                }
                class_146209880__dtor((struct class_146209880 *)local_188);
            }
            *(uint32_u *)v24 = v23;
        }
        v38 = *(uint16_u *)&g_147bd5a48;
        if (v38 == 0) {
            return;
        }
        v39 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
        v40 = local_194;
        v41 = v38;
        v42 = v39;
        do {
            v43 = v41 >> 1;
            v44 = ((char *)((void *)v42)) + (v43 << 6);
            v45 = *(uint32_u *)v44;
            v41 = v45 >= v40 ? v43 : ~v43 + v41;
            v42 = (struct s_141bd5c40_32 *)(v45 < v40 ? (uint64_t)v44 + 64 : (uint64_t)v42);
        } while ((int64_t)v41 > 0);
        if ((uint64_t)v42 == (uint64_t)v39 + ((uint32_t)v38 << 6) || v42->f0x0_32 != v40) {
            return;
        }
        ((struct class_146257020 *)((struct class_146257020 *)local_188))->ctor(v42->f0x28_32);
        v46 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v46->vt->vf1(v46, local_188, 0, v43);
        v47 = v42->f0x1c_32;
        if (v47 != 0) {
            v48 = (void *)v42->f0x20_64;
            v49 = 0;
            do {
                ((struct class_146257020 *)((struct class_146257020 *)local_d8))->ctor(*(uint32_u *)(((char *)(v48)) + v49));
                v50 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v50->vt->vf1(v50, local_d8, 0);
                class_146209880__dtor((struct class_146209880 *)local_d8);
                v49 = v49 + 20;
            } while (((uint64_t)v47 << 2) + ((uint64_t)v47 << 4) != v49);
        }
    } else {
        if ((uint8_t)v20 == 0) {
            return;
        }
        v51 = local_194;
        v52 = (void *)(a2->f0x8_64 + 32);
        sub_142ad1f10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(local_188)), v52);
        v53 = *(uint32_u *)&local_188[12];
        v54 = v53 & 0xf;
        v55 = v53 >> 4;
        if (*(uint8_t *)&local_188[16] == 0) {
            v56 = *(ptr_u *)local_188;
        } else {
            v56 = *(ptr_u *)local_188;
            v57 = v55 * 400 + (uint64_t)v56 + v54 * 24;
            *(uint128_u *)(v57 + 16) = *(uint128_u *)v52;
            *(uint32_u *)(v57 + 32) = 0;
        }
        *(uint32_u *)(((char *)(v56)) + v55 * 400 + v54 * 24 + 32) = v51;
        v58 = *(uint16_u *)&g_147bd5a48;
        if (v58 == 0) {
            return;
        }
        v59 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
        v60 = v58;
        v61 = v59;
        do {
            v62 = v60 >> 1;
            v63 = ((char *)((void *)v61)) + (v62 << 6);
            v64 = ((struct s_141bd5c40_32 *)(((char *)(v63)) + 64));
            v65 = *(uint32_u *)v63;
            v60 = v65 >= v51 ? v62 : ~v62 + v60;
            v61 = v65 < v51 ? v64 : v61;
        } while ((int64_t)v60 > 0);
        if ((uint64_t)v61 == (uint64_t)v59 + ((uint32_t)v58 << 6) || v61->f0x0_32 != v51) {
            return;
        }
        ((struct class_146257020 *)((struct class_146257020 *)local_188))->ctor(v61->f0x28_32);
        v66 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v66->vt->vf1(v66, local_188, 0, v64);
        v67 = v61->f0x1c_32;
        if (v67 != 0) {
            v68 = (void *)v61->f0x20_64;
            v69 = 0;
            do {
                ((struct class_146257020 *)((struct class_146257020 *)local_d8))->ctor(*(uint32_u *)(((char *)(v68)) + v69));
                v70 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v70->vt->vf1(v70, local_d8, 0);
                class_146209880__dtor((struct class_146209880 *)local_d8);
                v69 = v69 + 20;
            } while (((uint64_t)v67 << 2) + ((uint64_t)v67 << 4) != v69);
        }
    }
    class_146209880__dtor((struct class_146209880 *)local_188);
    return;
}

int8_t sub_141bd6180(struct class_146325c30 *a1, struct s_145416470_1 *a2, void *a3, void *a4)
{
    struct class_146395130 *v1;
    uint64_t v2;
    struct s_141bd6180_32 *v3;
    uint8_t v4;
    struct s_141bd6180_33 *v5;
    struct s_141bd6180_34 *v6;
    uint32_t v7, v12;
    struct s_141bd6180_35 *v8;
    struct s_141bd6180_36 *v9;
    struct s_141bd6180_37 *v10;
    void *v11;

    v1 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    v2 = sub_14181c570(a1);
    v3 = (struct s_141bd6180_32 *)sub_140b44d50(v1, (uint32_t)v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_141bd6180_33 *)sub_145416470(((struct s_1404dd080_0 *)(v3->f0x10_64)), a2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_141bd6180_34 *)VCALL(v5, 7)(v5);
            if (v6 == NULL) {
                v4 = 0;
            } else if ((uint32_t)VCALL(v6, 2)(v6)   != 0xdd245b9c) {
                v4 = 0;
            } else {
                v7 = v6->f0x28_32;
                if (v7 == 0) {
                    v8 = (struct s_141bd6180_35 *)v5->f0x30_64;
                    if (v8 == NULL) {
                        return 0;
                    }
                    if (v8->f0x40_32 != 0x48c26615) {
                        return 0;
                    }
                    v9 = (struct s_141bd6180_36 *)v8->f0x30_64;
                    if (v9->f0x40_32 != 0x8d67a626) {
                        return 0;
                    }
                    v10 = (struct s_141bd6180_37 *)v9->f0x30_64;
                    if (v10->f0x40_32 != 0xe99f1e83) {
                        return 0;
                    }
                    *(ptr_u *)a4 = v6;
                    v11 = (void *)v10->f0x38_64;
                    v12 = *(uint32_u *)(v11 != NULL ? (uint64_t)v11 + 8 : (uint64_t)&g_14671a1d0);
                } else {
                    *(ptr_u *)a4 = v6;
                    v12 = v7;
                }
                *(uint32_u *)a3 = v12;
                v4 = 1;
            }
        }
    }
    return v4;
}
