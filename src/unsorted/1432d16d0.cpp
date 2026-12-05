#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d16d0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af090.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/140a790c0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/142203f20.h"
#include "unsorted/1423dba50.h"
#include "unsorted/1432cf020.h"
#include "unsorted/1432d1660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144f97130.h"

int32_t class_1463e8da0::vf4()
{
    struct class_1463df760 *v1;
    struct s_1432d16d0_32 *v2;
    struct class_1463e8df0 *v3;
    uint32_t v4, v7, v8, v10, v11, v14, v15, v23, v24, v26, v28, v29, v30, v31, v33, v35, v36, v39, v41,
        v59, v64, v67, v69, v70, v71, v73, v75, v76, v77;
    uint64_t v5, v9, v12, v13, v17, v19, v20, v22, v40, v42, v44, v45, v60, v61, v63, v65;
    void *v6, *v16, *v18, *v21, *v25, *v27, *v32, *v34, *v37, *v43, *v46, *v47, *v48, *v62, *v66, *v68,
        *v72, *v74;
    uint16_t v38;
    v256_t v49, v50, v51, v52, v54, v55, v56, v58;
    uint128_t v53, v57;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463df760 *)(v1))->ctor(((struct class_1463df710 *)(this)));
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568258));
    if (v2 == NULL) {
        v3 = (struct class_1463e8df0 *)sub_144f97130(48);
        if (v3 != NULL) {
            v3->f0x8_32 = 0x9dec20af;
            v3->vt = ((struct class_1463e8df0_vtbl *)((void *)&g_1463e8df0));
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x28_64 = 0;
            v3->f0x21_32 = 0x10000;
            *(ptr_u *)&g_148568258 = v3;
            v3->f0x20_8 = 1;
        }
        v4 = *(uint32_u *)&g_14a4a030c;
        if (v4 != *(uint32_u *)&g_14a4a0308) {
            v5 = v4;
            v6 = *(ptr_u *)&g_14a4a0310;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = *(uint32_u *)&g_14a4a030c;
            if (v8 != 0) {
                memcpy(v6, ((void *)(*(uint64_u *)&g_14a4a0310)), (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_14a4a0310;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_14a4a0310 = v6;
            *(uint32_u *)&g_14a4a0308 = v7;
            v5 = *(uint32_u *)&g_14a4a030c;
        }
        *(uint32_u *)&g_14a4a030c = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        v2 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3))));
        *(ptr_u *)&g_148568258 = v2;
    }
    v10 = v2->f0x14_32;
    v11 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v10 != v2->f0x10_32) {
        v12 = v10;
        v13 = v2->f0x18_64;
    } else {
        v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = v2->f0x14_32;
        v16 = (void *)v2->f0x18_64;
        if (v15 != 0) {
            v17 = 0;
            do {
                v18 = (void *)(v13 + v17);
                if (v18 != NULL) {
                    *(uint32_u *)v18 = *(uint32_u *)(((char *)(v16)) + v17);
                }
                v17 = v17 + 4;
            } while ((uint64_t)v15 << 2 != v17);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v2->f0x18_64 = v13;
        v2->f0x10_32 = v14;
        v12 = v2->f0x14_32;
    }
    v2->f0x14_32 = v12 + 1;
    if (v13 != 0) {
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v11;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    v19 = this->f0x18_64;
    if (v19 != 0) {
        v20 = this->f0x10_64;
        v21 = *(ptr_u *)&g_14ab42f18;
        v22 = *(uint32_u *)&g_14ab42f20;
        v23 = *(uint32_u *)(((char *)(v21)) + ((v20 % v22) << 2));
        if (v23 == -1) {
            v24 = 0x3fffff;
        } else {
            v25 = *(ptr_u *)&g_14ab42f08;
            v26 = v23;
            for (;;) {
                v27 = ((char *)(v25)) + ((uint64_t)v26 << 4);
                if (*(uint64_u *)v27 == v20) break;
                v28 = *(uint32_u *)(((char *)(v27)) + 12);
                if (v28 == -1) {
                    v24 = 0x3fffff;
                    goto L_b34;
                }
                v26 = v28;
            }
            v29 = *(uint32_u *)(((char *)(v27)) + 8);
            if (v29 == -1) {
                v24 = 0x3fffff;
            } else {
                v24 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v29 & 0x3fffff);
            }
        }
    L_b34:
        v30 = *(uint32_u *)(((char *)(v21)) + ((v19 % v22) << 2));
        if (v30 == -1) {
            v31 = 0x3fffff;
        } else {
            v32 = *(ptr_u *)&g_14ab42f08;
            v33 = v30;
            for (;;) {
                v34 = ((char *)(v32)) + ((uint64_t)v33 << 4);
                if (*(uint64_u *)v34 == v19) break;
                v35 = *(uint32_u *)(((char *)(v34)) + 12);
                if (v35 == -1) {
                    v31 = 0x3fffff;
                    goto L_b41;
                }
                v33 = v35;
            }
            v36 = *(uint32_u *)(((char *)(v34)) + 8);
            if (v36 == -1) {
                v31 = 0x3fffff;
            } else {
                v31 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v36 & 0x3fffff);
            }
        }
    L_b41:
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_4c, v24);
        sub_142203f20(local_4c, v31);
        sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab42e94 << 3)) + 8), &local_50, v24);
        v37 = *(ptr_u *)&g_148fe0820;
        v38 = *(uint16_u *)&g_148fe0828;
        if (v38 != 0) {
            v39 = local_50 & 0xfffffff;
            v40 = 0;
            do {
                v41 = *(uint32_u *)(((char *)(v37)) + v40) & 0xfffffff;
                if ((uint8_t)(v41 != 0xfffffff ? (uint32_t)((v39 == v41) & (v39 != 0xfffffff)) : (uint32_t)(v39 == 0xfffffff)) != 0) goto L_b51;
                v40 = v40 + 4;
            } while ((uint64_t)v38 << 2 != v40);
        }
        if (v38 != *(uint16_u *)&g_148fe0830) {
            v42 = v38;
            v43 = v37;
            v44 = v38;
        } else {
            v45 = (uint64_t)v38 << 2;
            v43 = (void *)sub_144d9c140(4, v45 + 64);
            memcpy(v43, v37, v45);
            v46 = ((char *)(v43)) + v45;
            v47 = ((char *)(v46)) + 28;
            v48 = ((char *)(v46)) + 60;
            v49 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 8), (uint128_t)((uint64_t)v46 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)((uint64_t)v46 + 4), 0, 2)), v256(0, 0, 0, 0));
            v50 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 24), (uint128_t)(uint64_t)v47, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v46 + 16), (uint128_t)((uint64_t)v46 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v49));
            v51 = v_eq32x8(v49, v49);
            v52 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v51);
            v53 = ((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52));
            v54 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v53, v53, 0, 2, 1, 3)), 31);
            v55 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 56), (uint128_t)(uint64_t)v48, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v46 + 48), (uint128_t)((uint64_t)v46 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 40), (uint128_t)((uint64_t)v46 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v46 + 32), (uint128_t)((uint64_t)v46 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v51);
            v57 = ((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56));
            __unknown("unlifted vpmaskmovd mem=rw",   v47,   trunc128_256(v54),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v54, 128),   u128(0xfffffff0fffffff, 0xfffffff0fffffff));
            v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v48,   trunc128_256(v58),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v58, 128),   u128(0xfffffff0fffffff, 0xfffffff0fffffff));
            if (v37 != NULL) {
                sub_144d9c130(((uint64_t)(v37)));
            }
            v42 = *(uint16_u *)&g_148fe0828;
            *(uint16_u *)&g_148fe0830 = v38 + 16;
            *(ptr_u *)&g_148fe0820 = v43;
            v44 = v42;
        }
        v59 = local_50;
        *(uint16_u *)&g_148fe0828 = (uint32_t)v42 + 1;
        *(uint32_u *)(((char *)(v43)) + (v44 << 2)) = v59;
    }
L_b51:
    v60 = this->f0x10_64;
    if (v60 == 0) {
        return 0;
    }
    v61 = this->f0x20_64;
    if (v61 == 0) {
        return 0;
    }
    v62 = *(ptr_u *)&g_14ab42f18;
    v63 = *(uint32_u *)&g_14ab42f20;
    v64 = *(uint32_u *)(((char *)(v62)) + ((v60 % v63) << 2));
    if (v64 == -1) {
        v65 = 0x3fffff;
    } else {
        v66 = *(ptr_u *)&g_14ab42f08;
        v67 = v64;
        for (;;) {
            v68 = ((char *)(v66)) + ((uint64_t)v67 << 4);
            if (*(uint64_u *)v68 == v60) break;
            v69 = *(uint32_u *)(((char *)(v68)) + 12);
            if (v69 == -1) {
                v65 = 0x3fffff;
                goto L_b60;
            }
            v67 = v69;
        }
        v70 = *(uint32_u *)(((char *)(v68)) + 8);
        if (v70 == -1) {
            v65 = 0x3fffff;
        } else {
            v65 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v70 & 0x3fffff);
        }
    }
L_b60:
    v71 = *(uint32_u *)(((char *)(v62)) + ((v61 % v63) << 2));
    if (v71 == -1) {
        return 0;
    }
    v72 = *(ptr_u *)&g_14ab42f08;
    v73 = v71;
    for (;;) {
        v74 = ((char *)(v72)) + ((uint64_t)v73 << 4);
        if (*(uint64_u *)v74 == v61) break;
        v75 = *(uint32_u *)(((char *)(v74)) + 12);
        if (v75 == -1) {
            return 0;
        }
        v73 = v75;
    }
    v76 = *(uint32_u *)(((char *)(v74)) + 8);
    if (v76 != -1) {
        if ((~(uint32_t)v65 & 0x3fffff) != 0) {
            v77 = v76 & 0x3fffff;
            if (v77 != 0x3fffff) {
                sub_1423dbbb0(v65, ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v77);
            }
        }
    }
    return 0;
}

void class_1463e8da0::vf6()
{
    struct s_1432d1cf0_32 *v1;
    uint32_t v2, v3, v5, v9, v11, v17, v18, v19, v25;
    struct s_1432d1cf0_33 *v4, *v10;
    void *v6, *v7, *v13, *v14, *v20, *v21, *v24;
    uint64_t v8, v15, v16, v22, v23;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568258));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        v3 = v1->f0x14_32;
        v4 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v5 = v1->f0x14_32;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)v1->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = ((struct s_140ed14d0_33 *)(((char *)(v7)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                    v3 = v5;
                    break;
                }
                v8 = v8 + 4;
                if ((uint64_t)v5 << 2 == v8) {
                    v3 = v5;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        } else {
            v11 = v1->f0x14_32;
            v12 = v11 - 1;
            if (v12 < 0) {
                v3 = v11;
                v4 = NULL;
                goto L_b21;
            }
            v13 = (void *)v1->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                v10 = ((struct s_140ed14d0_33 *)(((char *)(v14)) + v18));
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v10 : (uint64_t)v18) + 32);
                if (v19 == v2) {
                    v3 = v11;
                    break;
                }
                if (v19 > v2) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    v3 = v11;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        }
        if (v10 == NULL) {
            v4 = NULL;
        } else {
            v4 = v10->f0x19_8 != 0 ? v10 : NULL;
        }
    }
L_b21:
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        VCALL(v4, 0)(v4, 1); return;
    }
    v20 = (void *)v1->f0x18_64;
    v21 = *(ptr_u *)&g_14ab83ec0;
    v22 = (uint64_t)v3 << 2;
    v23 = 0;
    for (;;) {
        v24 = ((char *)(v20)) + v23;
        v25 = *(uint32_u *)v24;
        if ((v25 == 0 ? (uint64_t)v25 : (uint64_t)v21 + v25) == (uint64_t)v4) break;
        v23 = v23 + 4;
        if (v22 == v23) {
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    if (v22 - 4 != v23) {
        memmove(v24, ((char *)(v24)) + 4, v22 - v23 - 4);
        v3 = v1->f0x14_32;
    }
    v1->f0x14_32 = v3 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

struct class_14659e650 *class_1463e8da0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146af5a00));
}

struct class_1463e8df0 *class_1463e8df0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8df0_vtbl *)((void *)&g_1463e8df0));
    if (*(uint64_u *)&g_148568258 == (uint64_t)this) {
        *(uint64_u *)&g_148568258 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
