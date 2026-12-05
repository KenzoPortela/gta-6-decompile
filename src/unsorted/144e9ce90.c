#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e9ce90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140040120.h"
#include "unsorted/140095b40.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e9d800.h"
#include "unsorted/145647140.h"

void sub_144e9ce90(struct class_14646f650 *a1, struct s_144e9ce90_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2, v3;
    struct s_144e9d060_1 *v4;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a5;
    v2 = a6;
    if (a7 != 0) {
        sub_144e9d060(a1, a2->f0x90_64, (a3 & 0xffffffffffffff00) | a2->f0xa4_8, a3, a4, v1, v2, (void *)a2 + 96);
        sub_144e9d060(a1, a2->f0x98_64, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0xa5_8, a3, a4, v1, v2, (void *)a2 + 112);
        sub_144e9d060(a1, a2->f0xd8_64, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0xec_8, a3, a4, v1, v2, (void *)a2 + 168);
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0xed_8;
        v4 = (struct s_144e9d060_1 *)a2->f0xe0_64;
        local_48 = v2;
        local_50 = v1;
        local_58 = a4;
        local_40 = (uint64_t)a2 + 184;
    } else {
        sub_144e9d060(a1, a2->f0x90_64, a2->f0xa4_8, a3, a4, v1, v2, 0);
        sub_144e9d060(a1, a2->f0x98_64, a2->f0xa5_8, a3, a4, v1, v2, 0);
        sub_144e9d060(a1, a2->f0xd8_64, a2->f0xec_8, a3, a4, v1, v2, 0);
        v3 = a2->f0xed_8;
        v4 = (struct s_144e9d060_1 *)a2->f0xe0_64;
        local_48 = v2;
        local_50 = v1;
        local_58 = a4;
        local_40 = 0;
    }
    sub_144e9d060(a1, v4, v3, a3, local_58, local_50, local_48, local_40);
    return;
}

void sub_144e9d060(struct class_14646f650 *a1, struct s_144e9d060_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v7;
    uint32_t v2;
    void *v4, *v8;
    struct s_144e9d260_0 *v5, *v10, *v11;
    int64_t v6;
    uint16_t v9, v12, v13;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = (void *)a8;
    if (v4 != NULL) {
        *(uint128_u *)v4 = 0;
    }
    if (a2 == NULL) {
        return;
    }
    v5 = (struct s_144e9d260_0 *)a2->f0x18_64;
    if ((uint8_t)sub_144e9d260(v5) == 0) {
        if ((int16_t)a2->f0x34_16 < 1) {
            return;
        }
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (void *)a1 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            if (!((*(uint32_u *)(v8 + 672) >> ((uint32_t)v6 & 0x1f)) & 1)) {
                v9 = *(uint16_u *)(a2->f0x20_64 + v7 + 34);
                if (v9 != 0xffff) {
                    v10 = (struct s_144e9d260_0 *)a2->f0x18_64;
                    if (v10 != NULL) {
                        sub_144e9d290(a1->f0xb00_32, 0, v2, (void *)v10 + (uint64_t)v9 * 272, (uint8_t)a3, v3, 0);
                    }
                }
                if ((a1->f0x37c_8 & 0x20) != 0 && (*(uint32_u *)(v8 + 544) & ((uint32_t)1 << ((uint8_t)v6 & 0x1f))) != 0) {
                    v11 = (struct s_144e9d260_0 *)a2->f0x18_64;
                    v12 = *(uint16_u *)(a2->f0x20_64 + v7 + 36);
                    if (((v11 == NULL) | (v12 == 0xffff)) == 0) {
                        sub_144e9d290(a1->f0xb00_32, 0, v2, (void *)v11 + (uint64_t)v12 * 272, (uint8_t)a3, v1, 0);
                    }
                }
            }
            v6 = v6 + 1;
            if (v6 >= (int16_t)a2->f0x34_16) break;
            v7 = v7 + 112;
        }
    } else {
        sub_144e9d290(a1->f0xb00_32, a4, v2, v5, (uint8_t)a3, v3, v4);
        if ((a1->f0x37c_8 & 0x20) != 0) {
            v13 = a2->f0xd8_16;
            sub_144e9d290(a1->f0xb00_32, a4, v2, v13 != 0xffff ? (uint64_t)v13 * 272 + a2->f0x18_64 : 0, (uint8_t)a3, v1, v4 == NULL ? (uint64_t)v4 : (uint64_t)v4 + 8);
        }
    }
    return;
}

int32_t sub_144e9d260(struct s_144e9d260_0 *a1)
{
    void *v1;
    struct s_144e9d260_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x50_64;
    if (v1 == NULL) {
        return sub_144e51960(a1);
    }
    v2 = *(ptr_u *)*(uint64_u *)v1;
    if (v2 == NULL) {
        return sub_144e51960(a1);
    }
    return v2->f0x31_8 & 1;
}

void sub_144e9d290(uint32_t a1, uint64_t a2, uint32_t a3, struct s_144e9d290_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v3, v12;
    uint64_t v2, v6, v7, v8, v11, v13, v15, v16, v23, v29, v33, v38, v42;
    struct s_144e9d290_32 *v4;
    uint16_t v5, v24, v40;
    void *v9, *v10, *v17, *v20, *v22, *v28, *v32, *v37;
    struct s_144e9d290_35 *v14;
    uint32_t v18, v19, v21, v26, v27, v30, v31, v35, v36, v39, v41;
    struct s_144e9d290_34 *v25;
    struct s_144e9d290_33 *v34;
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a4 == NULL) {
        return;
    }
    a4->f0x9e_8 = a4->f0x9e_8 | 1;
    v1 = a5;
    sub_144e9d800(a4);
    v2 = v1 < 3 ? (uint32_t)v1 : 3;
    if (v1 == 0) {
        v3 = v2;
    } else {
        for (;;) {
            if (*(uint64_u *)((void *)a4 + ((uint64_t)(uint8_t)v2 << 3) + 80) != 0) {
                v3 = v2;
                break;
            }
            if ((uint8_t)v2 == 1) {
                v3 = 0;
                break;
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 - 1);
        }
    }
    v4 = *(ptr_u *)((void *)a4 + ((uint64_t)v3 << 3) + 80);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = a7;
    v7 = a6;
    *(uint32_u *)&local_78[36] = a3;
    *(uint32_u *)&local_78[52] = a1;
    *(ptr_u *)&local_78[16] = v4;
    *(uint64_u *)&local_78[24] = a2;
    *(uint16_u *)&local_78[34] = v5;
    *(uint64_u *)&local_78[8] = v5;
    if (v6 != 0) {
        __chkstk();
        v8 = (uint64_t)local_78 - ((uint32_t)(((uint64_t)v5 << 3) + 15) & 0xfffffff0);
        *(uint64_u *)&local_78[40] = v8;
        if (v5 == 0) {
            v9 = (void *)a7;
            v10 = NULL;
            *(ptr_u *)v9 = v10;
            return;
        }
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = v11 << 3;
            *(uint64_u *)(*(uint64_u *)&local_78[40] + v13) = 0;
            v14 = *(ptr_u *)(v4->f0x0_64 + v13);
            if ((v14->f0x31_8 & 0x10) == 0) {
                if (((*(uint64_u *)&local_78[24] == 0) | (v7 == 0)) == 0) {
                    sub_1435aab80(*(uint32_u *)&local_78[52], *(uint64_u *)&local_78[24], a6);
                }
                v4 = *(ptr_u *)&local_78[16];
                v7 = a6;
                *(uint64_u *)(*(uint64_u *)&local_78[40] + v13) = 0xffffffffffffffff;
            } else if (v14->f0x36_16 != 0) {
                v15 = 0;
                v16 = 0;
                do {
                    v17 = (void *)sub_144e9d650(v14->f0x28_64, v14->f0x31_8, (uint32_t)v15);
                    v18 = *(uint32_u *)&local_78[52];
                    v19 = *(uint32_u *)&local_78[36];
                    v20 = *(ptr_u *)&local_78[24];
                    *(uint64_u *)(v8 - 16) = v7;
                    if ((uint8_t)sub_144e9d670(v18, v17, v19, v20, __unset(stack_28)) != 0) {
                        v16 = v16 | ((uint64_t)1 << (v15 & 0x3f));
                        *(uint64_u *)(*(uint64_u *)&local_78[40] + v13) = v16;
                    } else {
                        v12 = 1;
                    }
                    v15 = v15 + 1;
                } while (v15 < v14->f0x36_16);
            }
            v11 = v11 + 1;
            if (v11 >= v4->f0x8_16) break;
        }
    } else {
        if (v5 == 0) {
            return;
        }
        if (((a2 != 0) & (v7 != 0)) == 0) {
            v21 = *(uint32_u *)&local_78[36];
            v22 = *(ptr_u *)&local_78[24];
            *(uint64_u *)&local_78[40] = 0;
            v23 = 0;
            v12 = 0;
            v24 = v5;
            do {
                v25 = *(ptr_u *)(v4->f0x0_64 + (v23 << 3));
                if ((v25->f0x31_8 & 0x10) == 0) goto continue_b21;
                if (v25->f0x36_16 == 0) {
                    v4 = *(ptr_u *)&local_78[16];
                } else {
                    v26 = *(uint32_u *)&local_78[52];
                    v27 = 0;
                    do {
                        v28 = (void *)sub_144e9d650(v25->f0x28_64, v25->f0x31_8, v27);
                        v29 = sub_144e9d670(v26, v28, v21, v22, a6);
                        v30 = v27 + 1;
                        v12 = v12 | ((uint8_t)v29 ^ 1);
                        v27 = v30;
                    } while (v27 < v25->f0x36_16);
                    v4 = *(ptr_u *)&local_78[16];
                    v24 = v4->f0x8_16;
                }
            continue_b21:
                v23 = v23 + 1;
            } while (v23 < v24);
        } else {
            v31 = *(uint32_u *)&local_78[36];
            v32 = *(ptr_u *)&local_78[24];
            *(uint64_u *)&local_78[40] = 0;
            v33 = 0;
            v12 = 0;
            for (;;) {
                v34 = *(ptr_u *)(v4->f0x0_64 + (v33 << 3));
                if ((v34->f0x31_8 & 0x10) == 0) {
                    sub_1435aab80(*(uint32_u *)&local_78[52], *(uint64_u *)&local_78[24], a6);
                } else if (v34->f0x36_16 != 0) {
                    v35 = *(uint32_u *)&local_78[52];
                    v36 = 0;
                    do {
                        v37 = (void *)sub_144e9d650(v34->f0x28_64, v34->f0x31_8, v36);
                        v38 = sub_144e9d670(v35, v37, v31, v32, a6);
                        v39 = v36 + 1;
                        v12 = v12 | ((uint8_t)v38 ^ 1);
                        v36 = v39;
                    } while (v36 < v34->f0x36_16);
                }
                v4 = *(ptr_u *)&local_78[16];
                v33 = v33 + 1;
                if (v33 >= v4->f0x8_16) break;
            }
        }
    }
    v40 = *(uint16_u *)&local_78[34];
    v9 = (void *)a7;
    if (v9 == NULL) {
        return;
    }
    v41 = *(uint64_u *)&local_78[8];
    if ((v12 & 1) == 0) {
        v10 = NULL;
        *(ptr_u *)v9 = v10;
        return;
    }
    v42 = v41 << 3;
    v10 = (void *)sub_144e333d0(v42, 0, 1, 0);
    if (v40 != 1) {
        memcpy(v10, *(uint64_u *)&local_78[40], v42);
        *(ptr_u *)v9 = v10;
        return;
    }
    *(uint64_u *)v10 = *(uint64_u *)*(uint64_u *)&local_78[40];
    *(ptr_u *)v9 = v10;
    return;
}

void *sub_144e9d650(void *a1, uint8_t a2, uint32_t a3)
{
    if ((a2 & 0x10) == 0) {
        return NULL;
    }
    return a1 + ((uint64_t)((a3 * 36) | ((a2 & 0x20) == 0)) << 2);
}

uint64_t sub_144e9d670(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v9, *v22, *v27;
    uint64_t v2, v5, v10, v14, v15, v16, v20, v23;
    uint32_t v3, v4, v6, v11, v12, v13, v17, v18, v19, v21, v24, v25, v26;
    uint8_t v8;

    v1 = (void *)a5;
    if (a1 == 0) {
        v2 = 0;
    } else {
        v3 = a3 >> 5;
        v4 = a3 & 0x1f;
        if (v4 == 0) {
            v5 = 0;
            v2 = 0;
            for (;;) {
                if (v5 < v3) {
                    v6 = 0;
                } else {
                    v6 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(-v3 + v5) << 2));
                }
                if (a4 != NULL) {
                    v6 = v6 & *(uint32_u *)(a4 + (v5 << 2));
                }
                if (v1 != NULL) {
                    v7 = v1 + (v5 << 2);
                    *(uint32_u *)v7 = *(uint32_u *)v7 | v6;
                }
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v6 != 0));
                v5 = v5 + 1;
                if (a1 == v5) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v8 = 32 - v4;
        v9 = a2 + ((int64_t)(int32_t)~v3 << 2);
        if (v1 == NULL) {
            v10 = 0;
            v2 = 0;
            do {
                if (v10 < v3) {
                    v11 = 0;
                } else {
                    v11 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(-v3 + v10) << 2));
                }
                v12 = shl32(v11, (uint8_t)v4);
                if (v10 > v3) {
                    v13 = v12 | (*(uint32_u *)(v9 + (v10 << 2)) >> (v8 & 0x1f));
                } else {
                    v13 = v12;
                }
                if (a4 != NULL) {
                    v13 = v13 & *(uint32_u *)(a4 + (v10 << 2));
                }
                v10 = v10 + 1;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v13 != 0));
            } while (a1 != v10);
        } else {
            v14 = a1;
            v15 = -v3;
            if (a4 != NULL) {
                v16 = 0;
                v2 = 0;
                do {
                    if (v16 < v3) {
                        v17 = 0;
                    } else {
                        v17 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(v15 + v16) << 2));
                    }
                    v18 = shl32(v17, (uint8_t)v4);
                    if (v16 > v3) {
                        v19 = v18 | (*(uint32_u *)(v9 + (v16 << 2)) >> (v8 & 0x1f));
                    } else {
                        v19 = v18;
                    }
                    v20 = v16 << 2;
                    v21 = v19 & *(uint32_u *)(a4 + v20);
                    v22 = v1 + v20;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v21;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v21 != 0));
                    v16 = v16 + 1;
                } while (v14 != v16);
            } else {
                v23 = 0;
                v2 = 0;
                do {
                    if (v23 < v3) {
                        v24 = 0;
                    } else {
                        v24 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(v15 + v23) << 2));
                    }
                    v25 = shl32(v24, (uint8_t)v4);
                    if (v23 > v3) {
                        v26 = v25 | (*(uint32_u *)(v9 + (v23 << 2)) >> (v8 & 0x1f));
                    } else {
                        v26 = v25;
                    }
                    v27 = v1 + (v23 << 2);
                    *(uint32_u *)v27 = *(uint32_u *)v27 | v26;
                    v23 = v23 + 1;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v26 != 0));
                } while (v14 != v23);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
