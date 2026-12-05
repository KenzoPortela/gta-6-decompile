#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432cad60.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/141b36d50.h"
#include "unsorted/141b43b70.h"
#include "unsorted/141c862a0.h"
#include "unsorted/1432cacf0.h"

void class_1463e9640::vf3()
{
    uint32_t v1, v5;
    void *v2, *v3, *v6, *v7;
    uint64_t v4;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = *(ptr_u *)&g_14ab83ec0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        v6 = (void *)(v5 == 0 ? (uint64_t)v5 : (uint64_t)v3 + v5);
        v7 = ((char *)(v6)) + 26;
        if (*(uint8_t *)v7 == 1) {
            ((struct class_1463e9600 *)((struct class_1463e9600 *)v6))->vf4();
            *(uint8_t *)v7 = 0;
        }
        v4 = v4 + 4;
    } while ((uint64_t)v1 << 2 != v4);
    this->f0x24_8 = 0;
    return;
}

int8_t class_1463e9600::vf4()
{
    void *v1, *v4, *v12, *v19, *v26, *v33, *v40;
    struct s_1432cade0_32 *v2, *v44;
    uint32_t v3, v5, v6, v7, v8, v9, v15, v16, v17, v22, v23, v25, v28, v29, v30, v31, v36, v37, v39,
        v42, v43;
    uint64_t v10, v20, v21, v27, v34, v35, v41, v45;
    struct s_1432cade0_33 *v11;
    struct s_1432cade0_35 *v13;
    struct s_1432cade0_34 *v14;
    int32_t v18, v32;
    struct s_1432cade0_36 *v24;
    struct s_1432cade0_37 *v38;

    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 40;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (struct s_1432cade0_32 *)this->f0x10_64;
    v3 = v2->f0x10_32;
    v4 = (void *)v2->f0x18_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v8 = v5;
                goto L_b9;
            }
            v6 = v7;
        }
    }
    if (v6 == v5) {
        v8 = v5;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) {
                v8 = v6;
                goto L_b9;
            }
            v9 = v6 + 1;
            v6 = v9;
        } while (v5 != v6);
        v8 = v5;
    }
L_b9:
    v10 = (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf) * 12;
    if (v10 == (uint64_t)(v3 & 0xfffffff) * 208) {
        return 1;
    }
    v11 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568378));
    v12 = *(ptr_u *)&g_14ab83ec0;
    v13 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568368));
    v14 = ((struct s_140005a50_0 *)(((char *)(v4)) + (v10 + 16)));
    do {
        if (v13 != NULL) {
            v15 = v14->f0x4_32;
            if (v15 != 0) {
                if (v13->f0x20_8 == 0) {
                    v16 = v13->f0x14_32;
                } else {
                    v17 = v13->f0x14_32;
                    if (v13->f0x21_8 == 1) {
                        v16 = v17;
                    } else {
                        v18 = v17 - 1;
                        if (v18 < 0) goto L_1432caf98;
                        v19 = (void *)v13->f0x18_64;
                        v20 = 0;
                        v21 = (uint32_t)v18;
                        for (;;) {
                            v22 = (uint32_t)(v20 + v21) >> 1;
                            v23 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v22 << 2));
                            v24 = ((struct s_140049890_34 *)(((char *)(v12)) + v23));
                            v25 = *(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32);
                            if (v25 == v15) goto L_b29;
                            if (v25 > v15) {
                                v21 = v22 - 1;
                            } else {
                                v20 = v22 + 1;
                            }
                            if ((int32_t)v20 > (int32_t)v21) goto L_1432caf98;
                        }
                    }
                }
                if (v16 == 0) goto L_1432caf98;
                v26 = (void *)v13->f0x18_64;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)(v26)) + v27);
                    v24 = ((struct s_140049890_34 *)(((char *)(v12)) + v28));
                    if (*(uint32_u *)((v28 != 0 ? (uint64_t)v24 : (uint64_t)v28) + 32) == v15) break;
                    v27 = v27 + 4;
                    if ((uint64_t)v16 << 2 == v27) goto L_1432caf98;
                }
            L_b29:
                if (v24 != NULL && v24->f0x19_8 == 1) {
                    *(ptr_u *)(((char *)(v1)) + ((int64_t)(int32_t)v14->f0x0_32 << 3)) = v24;
                }
            }
        }
    L_1432caf98:
        if (v11 != NULL) {
            v29 = v14->f0x8_32;
            if (v29 != 0) {
                if (v11->f0x20_8 == 0) {
                    v30 = v11->f0x14_32;
                } else {
                    v31 = v11->f0x14_32;
                    if (v11->f0x21_8 == 1) {
                        v30 = v31;
                    } else {
                        v32 = v31 - 1;
                        if (v32 < 0) goto L_1432cb052;
                        v33 = (void *)v11->f0x18_64;
                        v34 = 0;
                        v35 = (uint32_t)v32;
                        for (;;) {
                            v36 = (uint32_t)(v34 + v35) >> 1;
                            v37 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)v36 << 2));
                            v38 = ((struct s_140049890_34 *)(((char *)(v12)) + v37));
                            v39 = *(uint32_u *)((v37 != 0 ? (uint64_t)v38 : (uint64_t)v37) + 32);
                            if (v39 == v29) goto L_b50;
                            if (v39 > v29) {
                                v35 = v36 - 1;
                            } else {
                                v34 = v36 + 1;
                            }
                            if ((int32_t)v34 > (int32_t)v35) goto L_1432cb052;
                        }
                    }
                }
                if (v30 == 0) goto L_1432cb052;
                v40 = (void *)v11->f0x18_64;
                v41 = 0;
                for (;;) {
                    v42 = *(uint32_u *)(((char *)(v40)) + v41);
                    v38 = ((struct s_140049890_34 *)(((char *)(v12)) + v42));
                    if (*(uint32_u *)((v42 != 0 ? (uint64_t)v38 : (uint64_t)v42) + 32) == v29) break;
                    v41 = v41 + 4;
                    if ((uint64_t)v30 << 2 == v41) goto L_1432cb052;
                }
            L_b50:
                if (v38 != NULL && v38->f0x19_8 == 1) {
                    *(ptr_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v14->f0x0_32 << 3) + 64) = v38;
                }
            }
        }
    L_1432cb052:
        if (v8 == v5) {
            v43 = v5;
            goto continue_b60;
        }
        v43 = v8 + 1;
        for (;;) {
            if (v43 >= v5) {
                if (v43 == v5) {
                    v43 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v43 >> 4) * 208 + (v43 & 0xf)))) break;
            v43 = v43 + 1;
        }
    continue_b60:
        v44 = (struct s_1432cade0_32 *)this->f0x10_64;
        v45 = (uint64_t)(v43 >> 4) * 208 + (uint64_t)v4 + (uint64_t)(v43 & 0xf) * 12;
        v14 = (struct s_1432cade0_34 *)(v45 + 16);
        v8 = v43;
    } while (v45 != (uint64_t)(v44->f0x10_32 & 0xfffffff) * 208 + v44->f0x18_64);
    return 1;
}
