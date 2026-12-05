#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c32b0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140d07710.h"
#include "unsorted/140d078b0.h"
#include "unsorted/145159970.h"
#include "unsorted/1453896f0.h"

struct class_146636e20 *class_146636e20::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146636e20::vf2(struct class_146568df0 *a2)
{
    void *v1, *v10, *v11, *v16, *v17, *v18, *v20, *v21, *v24;
    struct s_1445c32e0_32 *v2;
    struct s_1445c32e0_33 *v3;
    uint64_t v4, v5, v6, v8, v9, v12, v14, v15, v22, v23;
    int64_t v7, v13, v19;

    v1 = ((char *)((void *)this)) + 24;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1445c32e0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (struct s_1445c32e0_33 *)v2->f0x18_64;
    v4 = ((uint64_t)a2 >> 6) ^ (uint64_t)a2;
    if (v3 == NULL) {
        v5 = 8;
        sub_1445c35c0(((char *)((void *)v2)) + 24, ((void *)(v5)));
        v3 = (struct s_1445c32e0_33 *)v2->f0x18_64;
        v6 = v3->f0x8_64;
        v7 = v4 & v6;
        v8 = v3->f0x0_64;
        v9 = *(uint64_u *)(((char *)((void *)v3)) + (v7 << 4) + 16);
    } else {
        v6 = v3->f0x8_64;
        v7 = v6 & v4;
        v10 = ((char *)((void *)v3)) + (v7 << 4);
        v11 = ((char *)(v10)) + 16;
        v9 = *(uint64_u *)v11;
        if (v9 != -2) {
            v12 = *(uint64_u *)(((char *)(v10)) + 24);
            if ((((v12 >> 6) ^ v12) & v6) == (uint64_t)v7) {
                if (v12 == (uint64_t)a2) {
                    v13 = v7;
                } else {
                    do {
                        v13 = *(uint64_u *)v11;
                        if (v13 == -1) goto L_1445c339f;
                        v11 = ((char *)((void *)v3)) + 16 + (v13 << 4);
                        v14 = *(uint64_u *)(((char *)(v11)) + 8);
                    } while (v14 != (uint64_t)a2 || (((v14 >> 6) ^ v14) & v6) != (uint64_t)v7);
                }
                if (v13 > -1) {
                    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
                }
            }
        }
    L_1445c339f:
        v8 = v3->f0x0_64;
        if (v8 * 5 > (v6 << 2) + 4) {
            v15 = (v6 + 1) << 1;
            sub_1445c35c0(((char *)((void *)v2)) + 24, ((void *)(v15)));
            v3 = (struct s_1445c32e0_33 *)v2->f0x18_64;
            v6 = v3->f0x8_64;
            v7 = v4 & v6;
            v8 = v3->f0x0_64;
            v9 = *(uint64_u *)(((char *)((void *)v3)) + (v7 << 4) + 16);
        }
    }
    v3->f0x0_64 = v8 + 1;
    v16 = ((char *)((void *)v3)) + (v7 << 4);
    v17 = ((char *)(v16)) + 16;
    if (v9 != -2) {
        v18 = ((char *)((void *)v3)) + 16;
        v19 = v7;
        do {
            v19 = (v19 + 1) & v6;
            v20 = ((char *)(v18)) + (v19 << 4);
        } while (*(uint64_u *)v20 != -2);
        v21 = ((char *)(v16)) + 24;
        v22 = *(uint64_u *)v21;
        v23 = ((v22 >> 6) ^ v22) & v6;
        if (v23 != (uint64_t)v7) {
            do {
                v24 = ((char *)(v18)) + (v23 << 4);
                v23 = *(uint64_u *)v24;
            } while (v23 != (uint64_t)v7);
            *(uint64_u *)v20 = v9;
            *(uint64_u *)(((char *)(v20)) + 8) = v22;
            *(uint64_u *)v24 = v19;
            v19 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v20 = v9;
            *(uint64_u *)(((char *)(v20)) + 8) = v22;
        }
        *(ptr_u *)v21 = a2;
        *(uint64_u *)v17 = v19;
    } else {
        *(uint64_u *)v17 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v16)) + 24) = a2;
    }
    sub_1407d50f0(a2);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void class_146636e20::vf3(struct class_146568df0 *a2)
{
    void *v1, *v6, *v10;
    struct s_1445c34a0_32 *v2;
    struct s_1445c34a0_33 *v3;
    uint64_t v4, v5, v8, v9, v11, v12, v13;
    struct s_1445c34a0_34 *v7, *v14;

    v1 = ((char *)((void *)this)) + 24;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1445c34a0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (struct s_1445c34a0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        sub_140d07710(a2);
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = v3->f0x8_64;
    v5 = (((uint64_t)a2 >> 6) ^ (uint64_t)a2) & v4;
    v6 = ((char *)((void *)v3)) + (v5 << 4);
    v7 = ((struct s_140007b80_0 *)(((char *)(v6)) + 16));
    v8 = v7->f0x0_64;
    if (v8 == -2) {
        sub_140d07710(a2);
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v9 = *(uint64_u *)(((char *)(v6)) + 24);
    if ((((v9 >> 6) ^ v9) & v4) != v5) {
        sub_140d07710(a2);
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v10 = ((char *)((void *)v3)) + 16;
    if (v9 != (uint64_t)a2) {
        v11 = v5;
        for (;;) {
            v12 = v7->f0x0_64;
            if (v12 == -1) {
                sub_140d07710(a2);
                sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
            }
            v7 = ((struct s_140007b80_0 *)(((char *)(v10)) + (v12 << 4)));
            v13 = v7->f0x8_64;
            if (v13 != (uint64_t)a2 || (((v13 >> 6) ^ v13) & v4) != v5) {
                v11 = v12;
            } else {
                break;
            }
        }
        v8 = v7->f0x0_64;
        if (v5 != v12) {
            *(uint64_u *)(((char *)(v10)) + (v11 << 4)) = v8;
            goto L_b13;
        }
    }
    if (v8 != -1) {
        v7->f0x0_64 = 0xfffffffffffffffe;
        v14 = ((struct s_140007b80_0 *)(((char *)(v10)) + (v8 << 4)));
        v7->f0x0_64 = v14->f0x0_64;
        v7->f0x8_64 = v14->f0x8_64;
        v7 = v14;
    }
L_b13:
    v7->f0x0_64 = 0xfffffffffffffffe;
    v3->f0x0_64 = v3->f0x0_64 - 1;
    sub_140d07710(a2);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1445c35c0(void *a1, void *a2)
{
    struct s_1445c35c0_32 *v1, *v17, *v30;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v24, v31, v32, v33, v34, v37, v38,
        v39, v40, v41, v42, v45, v47, v50, v51, v53;
    void *v4, *v6, *v16, *v22, *v35, *v36, *v43, *v44, *v46, *v48, *v49, *v52, *v54;
    uint8_t v9;
    uint128_t v19, v21, v23, v25, v28;
    v256_t v20, v26, v27, v29;
    uint64_t local_88;
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if ((uint64_t)a2 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_7c = 2;
        v17 = (struct s_1445c35c0_32 *)VCALL(v16, 10)(v16, (v7 << 4) | 0x10, &local_7c);
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = u128(0x1, 0x0);
        v22 = ((char *)((void *)v17)) + 64;
        v23 = u128(0x3, 0x2);
        v24 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v25 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v25 & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 32) = 0xfffffffffffffffe;
            }
            v26 = concat256_128(v23, v21);
            v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 16) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)v22 = 0xfffffffffffffffe;
            }
            v29 = v_add64x4(v26, v256(0x4, 0x4, 0x4, 0x4));
            v21 = trunc128_256(v29);
            v22 = ((char *)(v22)) + 64;
            v23 = extract128_256(v29, 128);
            v24 = v24 - 4;
        } while (v24 != 0);
        v30 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v30 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v31 = v30->f0x8_64;
        v32 = 0;
        v33 = 0;
        do {
            v34 = *(uint64_u *)a1 + (v32 << 4);
            v35 = (void *)(v34 + 16);
            if (*(uint64_u *)v35 == -2) goto continue_b52;
            v36 = (void *)(v34 + 24);
            v37 = *(uint64_u *)v36;
            if (v17 == NULL) {
                v38 = 8;
                sub_1445c35c0(&local_88, ((void *)(v38)));
                v17 = (struct s_1445c35c0_32 *)local_88;
                v33 = v17->f0x0_64;
            } else {
                v39 = v17->f0x8_64;
                if (v33 * 5 > (v39 << 2) + 4) {
                    v40 = (v39 + 1) << 1;
                    sub_1445c35c0(&local_88, ((void *)(v40)));
                    v17 = (struct s_1445c35c0_32 *)local_88;
                    v33 = v17->f0x0_64;
                }
            }
            v41 = v17->f0x8_64;
            v33 = v33 + 1;
            v17->f0x0_64 = v33;
            v42 = ((v37 >> 6) ^ v37) & v41;
            v43 = ((char *)((void *)v17)) + (v42 << 4);
            v44 = ((char *)(v43)) + 16;
            v45 = *(uint64_u *)v44;
            if (v45 != -2) {
                v46 = ((char *)((void *)v17)) + 16;
                v47 = v42;
                do {
                    v47 = (v47 + 1) & v41;
                    v48 = ((char *)(v46)) + (v47 << 4);
                } while (*(uint64_u *)v48 != -2);
                v49 = ((char *)(v43)) + 24;
                v50 = *(uint64_u *)v49;
                v51 = ((v50 >> 6) ^ v50) & v41;
                if (v51 != v42) {
                    do {
                        v52 = ((char *)(v46)) + (v51 << 4);
                        v51 = *(uint64_u *)v52;
                    } while (v51 != v42);
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(((char *)(v48)) + 8) = v50;
                    *(uint64_u *)v52 = v47;
                    v47 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(((char *)(v48)) + 8) = v50;
                }
                *(uint64_u *)v49 = *(uint64_u *)v36;
                *(uint64_u *)v44 = v47;
            } else {
                *(uint64_u *)v44 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v43)) + 24) = *(uint64_u *)v36;
            }
            *(uint64_u *)v35 = 0xfffffffffffffffe;
        continue_b52:
            v32 = v32 + 1;
        } while (v32 <= v31);
        v53 = *(uint64_u *)a1;
        if (v53 != 0) {
            v54 = *(ptr_u *)&g_14abcc310;
            VCALL(v54, 12)(v54, v53);
        }
        *(ptr_u *)a1 = v17;
    }
    return;
}

void class_146636e20::dtor()
{
    void *v1, *v4, *v5, *v8, *v9, *v13, *v15;
    struct s_1445c39d0_32 *v2, *v10;
    uint64_t v3, v6, v7, v11, v12, v14;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_146636e20_vtbl *)((void *)&g_146636e20));
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1445c39d0_32 *)this->f0x38_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = ((char *)((void *)v2)) + 16;
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 != -2) break;
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 32;
        } while (v6 <= v3);
        while ((int64_t)v6 <= (int64_t)v3) {
            v7 = v6 << 5;
            *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v7 + 24) + 16) = 0;
            if ((int64_t)v6 > (int64_t)v3) continue;
            v6 = v6 + 1;
            v8 = ((char *)((void *)v2)) + 48 + v7;
            while (v6 <= v3) {
                if (*(uint64_u *)v8 != -2) break;
                v6 = v6 + 1;
                v8 = ((char *)(v8)) + 32;
            }
        }
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    v9 = (void *)this->f0x40_64;
    if (v9 != NULL) {
        VCALL(v9, 8)(v9);
    }
    v10 = (struct s_1445c39d0_32 *)this->f0x38_64;
    if (v10 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v11 = v10->f0x8_64;
    v12 = v11 + 1;
    v13 = ((char *)((void *)v10)) + 16;
    v14 = v12 + (v11 == -1);
    do {
        if (*(uint64_u *)v13 != -2) {
            *(uint64_u *)v13 = 0xfffffffffffffffe;
        }
        v13 = ((char *)(v13)) + 32;
        v14 = v14 - 1;
    } while (v14 != 0);
    v15 = *(ptr_u *)&g_14abcc310;
    VCALL(v15, 12)(v15, v10, v12);
    this->f0x38_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
