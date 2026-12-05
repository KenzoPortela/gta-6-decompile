#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d633f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141801c90.h"
#include "unsorted/141805410.h"
#include "unsorted/1418056d0.h"
#include "unsorted/141c69ce0.h"
#include "unsorted/14205fcf0.h"
#include "unsorted/1432eadc0.h"
#include "unsorted/143867d20.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"
#include "unsorted/1454b8d70.h"
#include "unsorted/145647140.h"

void sub_143d633f0(struct s_143d633f0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v8, v23, v24, v26, v35, v40, v42, v45, v46, v47, v59;
    uint64_t v2, v3, v4, v5, v6, v11, v13, v15, v17, v19, v22, v28, v29, v30, v32, v33, v36, v48, v50,
        v64, v65, v66, v68, v69;
    struct s_143d633f0_32 *v7;
    struct s_1450caf90_0 *v9;
    struct s_1450caf90_0 *v10;
    struct s_1450caf90_0 *v12;
    struct class_146546448 *v14, *v61;
    int32_t v16;
    void *v18, *v20, *v27, *v34, *v49, *v60, *v62;
    struct s_143d633f0_33 *v21;
    struct class_146545c08 *v25;
    bool v31;
    struct s_1450caf90_0 *v37;
    struct s_1450caf90_0 *v38;
    struct s_1450caf90_0 *v39;
    struct s_1450caf90_0 *v41;
    struct s_1450caf90_0 *v43;
    struct s_1450caf90_0 *v44;
    struct s_143d633f0_35 *v51, *v58;
    struct s_1450cb0e0_0 *v52;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    struct s_1450cb0e0_0 *v57;
    uint8_t v63;
    float v67;
    uint8_t local_1e8[40];
    uint64_t local_1b0;
    uint8_t local_1a8[68];
    uint8_t local_160[20];
    uint8_t local_148[24];
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[68];
    uint8_t local_d0[20];
    uint8_t local_b8[24];
    uint64_t local_a0;
    uint8_t local_98[64];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = a1->f0x114_32;
    if (v1 == 0) {
        v2 = (uint64_t)local_1e8;
        v3 = 0;
        v4 = 0;
    } else {
        __chkstk();
        v2 = (uint64_t)local_1e8 - (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7));
        v5 = v2 + 72;
        v3 = 0;
        do {
            v6 = v5 - 72;
            v7 = ((struct s_143d633f0_32 *)(*(ptr_u *)(a1->f0x118_64 + (v3 << 3))));
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v6))->ctor();
            *(ptr_u *)v6 = (void *)&g_1465c10d8;
            v8 = v7->f0x40_32;
            *(uint128_t *)(v5 - 24) = 0;
            *(uint32_u *)(v5 - 8) = v8;
            v9 = (struct s_1450caf90_0 *)v7->f0x48_64;
            *(ptr_u *)v5 = v9;
            if (v9 != NULL) {
                sub_1450caf90(v9, ((void *)(v5)));
            }
            *(uint32_u *)(v5 + 16) = v7->f0x58_32;
            *(uint64_u *)(v5 + 8) = v7->f0x50_64;
            v10 = (struct s_1450caf90_0 *)v7->f0x60_64;
            v11 = v5 + 24;
            *(ptr_u *)v11 = v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, ((void *)(v11)));
            }
            *(uint128_u *)(v5 + 32) = *(uint128_u *)(((char *)((void *)v7)) + 104);
            v12 = (struct s_1450caf90_0 *)v7->f0x78_64;
            v13 = v5 + 48;
            *(ptr_u *)v13 = v12;
            if (v12 != NULL) {
                sub_1450caf90(v12, ((void *)(v13)));
            }
            v3 = v3 + 1;
            *(uint128_t *)(v5 + 56) = *(uint128_t *)(((char *)((void *)v7)) + 128);
            v5 = v5 + 144;
        } while (v3 < a1->f0x114_32);
        v4 = v2;
    }
    v14 = (struct class_146546448 *)a1->f0xd8_64;
    if (v14 == NULL) {
        *(uint64_u *)&local_98[56] = 0;
        *(uint64_u *)&local_98[48] = 0;
        v15 = 0;
    } else {
        v16 = v14->f0x1c4_32;
        __chkstk();
        v17 = v2 - ((uint64_t)(((int64_t)v16 << 2) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_98[48] = v17;
        if (v16 < 1) {
            *(uint64_u *)&local_98[56] = 0;
            v15 = v16;
        } else {
            v18 = (void *)(v14->f0x1c8_64 + 336);
            v19 = 0;
            do {
                v20 = ((char *)(v18)) + 656;
                *(uint32_u *)(v17 + (v19 << 2)) = *(uint32_u *)v18;
                v19 = v19 + 1;
                v18 = v20;
            } while ((uint64_t)v16 != v19);
            *(uint64_u *)&local_98[56] = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            v15 = v16;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1e8))->ctor_108();
    if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))), ((struct s_144e68240_1 *)(local_1e8))) == 0) {
        sub_14099e0a0(((struct class_146546448 *)(a1->f0xd8_64)), a1->f0x121_8);
    } else {
        v21 = (struct s_143d633f0_33 *)sub_14205fcf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0);
        sub_1432eadc0(((void *)(*(uint64_u *)&local_1e8[32])), &local_1b0);
        v22 = local_1b0;
        *(uint32_u *)local_1a8 = 0x3fffff;
        sub_1400bf810(v22, local_1a8, 0);
        if (v21 == NULL) {
            sub_14099e0a0(((struct class_146546448 *)(a1->f0xd8_64)), a1->f0x121_8);
        } else {
            v23 = *(uint32_u *)(v21->f0x20_64 + 92) & 0x3fffff;
            v24 = *(uint32_u *)local_1a8 & 0x3fffff;
            if ((uint8_t)(v23 != 0x3fffff ? (uint32_t)((v24 == v23) & (v24 != 0x3fffff)) : (uint32_t)(v24 == 0x3fffff)) == 0) {
                sub_14099e0a0(((struct class_146546448 *)(a1->f0xd8_64)), a1->f0x121_8);
            }
        }
    }
    a1->f0x114_32 = 0;
    v25 = (struct class_146545c08 *)a1->f0xb0_64;
    if (v25 != NULL) {
        v25->f0x3a0_64 = 6;
        v26 = v25->f0x34_32;
        if (v26 != 0) {
            v27 = ((char *)((void *)v25)) + 64;
            v28 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 7);
            do {
                VCALL(v27, 0)(v27, 0);
                v27 = ((char *)(v27)) + 144;
                v28 = v28 - 144;
            } while (v28 != 0);
        }
        v25->f0x30_64 = 6;
    }
    v29 = a1->f0x8_64;
    *(uint64_u *)&local_98[24] = v15;
    sub_141c69ce0(a1, ((struct s_140001440_32 *)(v29 & 0xfffffffffffffff0)));
    v30 = (uint32_t)v3;
    v31 = (uint32_t)v3 == 0;
    if (!v31) {
        *(uint64_u *)&local_98[40] = v30;
        *(ptr_u *)&local_98[32] = local_98;
        *(ptr_u *)&local_98[16] = local_128;
        v32 = 0;
        do {
            v33 = v4 + v32 * 144;
            if (*(uint32_u *)(v33 + 112) != 2) goto continue_b73;
            if (*(uint32_u *)(v33 + 108) == 0) {
                if (v32 >= a1->f0x114_32) goto continue_b73;
                v34 = (void *)((v32 << 3) + a1->f0x118_64);
            } else {
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_118))->ctor();
                *(ptr_u *)local_118 = (void *)&g_1465c10d8;
                v35 = *(uint32_u *)(v33 + 64);
                *(uint128_t *)&local_118[48] = 0;
                *(uint32_u *)&local_118[64] = v35;
                v36 = v33 + 72;
                v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)v36));
                *(ptr_u *)local_d0 = v37;
                if (v37 != NULL) {
                    sub_1450caf90(v37, local_d0);
                }
                *(uint32_u *)&local_d0[16] = *(uint32_u *)(v33 + 88);
                *(uint64_u *)&local_d0[8] = *(uint64_u *)(v33 + 80);
                v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v33 + 96)));
                *(ptr_u *)local_b8 = v38;
                if (v38 != NULL) {
                    sub_1450caf90(v38, local_b8);
                }
                *(uint128_u *)&local_b8[8] = *(uint128_u *)(v33 + 104);
                v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v33 + 120)));
                local_a0 = (uint64_t)v39;
                if (v39 != NULL) {
                    sub_1450caf90(v39, &local_a0);
                }
                *(uint128_t *)*(uint64_u *)&local_98[32] = *(uint128_t *)(v33 + 128);
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1a8))->ctor();
                v40 = *(uint32_u *)&local_118[64];
                *(ptr_u *)local_1a8 = (void *)&g_1465c10d8;
                *(uint128_t *)&local_1a8[48] = 0;
                *(uint32_u *)&local_1a8[64] = v40;
                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_d0));
                *(ptr_u *)local_160 = v41;
                if (v41 != NULL) {
                    sub_1450caf90(v41, local_160);
                }
                v42 = *(uint32_u *)&local_d0[16];
                *(uint64_u *)&local_160[8] = *(uint64_u *)&local_d0[8];
                v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
                *(uint32_u *)&local_160[16] = v42;
                *(ptr_u *)local_148 = v43;
                if (v43 != NULL) {
                    sub_1450caf90(v43, local_148);
                }
                v44 = (struct s_1450caf90_0 *)local_a0;
                *(uint128_u *)&local_148[8] = *(uint128_u *)&local_b8[8];
                local_130 = (uint64_t)v44;
                if (v44 != NULL) {
                    sub_1450caf90(v44, &local_130);
                }
                *(uint128_t *)*(uint64_u *)&local_98[16] = *(uint128_t *)*(uint64_u *)&local_98[32];
                v34 = (void *)a1->f0x118_64;
                v45 = a1->f0x114_32;
                if (v45 != 0) {
                    v46 = *(uint32_u *)&local_148[8];
                    v47 = *(uint32_u *)&local_148[12];
                    v48 = (uint64_t)v45 << 3;
                    v49 = v34;
                    v50 = v48;
                    for (;;) {
                        v51 = ((struct s_143d633f0_35 *)(*(ptr_u *)v49));
                        if (v51->f0x6c_32 == v47 && v51->f0x68_32 == v46) {
                            v34 = v49;
                            break;
                        }
                        if (v50 == 8) {
                            v34 = ((char *)(v34)) + v48;
                            break;
                        }
                        v49 = ((char *)(v49)) + 8;
                        v50 = v50 - 8;
                    }
                }
                *(ptr_u *)local_1a8 = (void *)&g_1465c10d8;
                v52 = (struct s_1450cb0e0_0 *)local_130;
                if (v52 != NULL) {
                    sub_1450cb0e0(v52, &local_130);
                }
                local_130 = 0;
                v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
                if (v53 != NULL) {
                    sub_1450cb0e0(v53, local_148);
                }
                *(uint64_u *)local_148 = 0;
                v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_160));
                if (v54 != NULL) {
                    sub_1450cb0e0(v54, local_160);
                }
                *(uint64_u *)local_160 = 0;
                *(ptr_u *)local_118 = (void *)&g_1465c10d8;
                v55 = (struct s_1450cb0e0_0 *)local_a0;
                if (v55 != NULL) {
                    sub_1450cb0e0(v55, &local_a0);
                }
                local_a0 = 0;
                v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
                if (v56 != NULL) {
                    sub_1450cb0e0(v56, local_b8);
                }
                *(uint64_u *)local_b8 = 0;
                v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_d0));
                if (v57 != NULL) {
                    sub_1450cb0e0(v57, local_d0);
                }
                *(uint64_u *)local_d0 = 0;
                if ((uint64_t)v34 == ((uint64_t)a1->f0x114_32 << 3) + a1->f0x118_64) {
                    v30 = *(uint64_u *)&local_98[40];
                    if (*(uint64_u *)v36 == 0) goto continue_b73;
                    sub_143867d20(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_141805600_35 *)(v33)));
                    goto continue_b73;
                }
            }
            v58 = ((struct s_143d633f0_35 *)(*(ptr_u *)v34));
            v59 = *(uint32_u *)(v33 + 64);
            if (v59 != v58->f0x40_32) {
                v58->f0x40_32 = v59;
            }
            if ((uint64_t)v58 == v33) {
                v58->f0x58_32 = *(uint32_u *)(v33 + 88);
                v58->f0x50_64 = *(uint64_u *)(v33 + 80);
                *(uint128_u *)&v58->f0x68_32 = *(uint128_u *)(v33 + 104);
                v60 = ((char *)((void *)v58)) + 80;
            } else {
                sub_14546b690(((char *)((void *)v58)) + 72, ((struct s_1400016d0_33 *)(*(uint64_u *)(v33 + 72))));
                v58->f0x58_32 = *(uint32_u *)(v33 + 88);
                v58->f0x50_64 = *(uint64_u *)(v33 + 80);
                sub_14546b690(((char *)((void *)v58)) + 96, ((struct s_1400016d0_33 *)(*(uint64_u *)(v33 + 96))));
                *(uint128_u *)&v58->f0x68_32 = *(uint128_u *)(v33 + 104);
                sub_141801c90(((char *)((void *)v58)) + 120, ((struct s_1400016d0_33 *)(*(uint64_u *)(v33 + 120))));
                v60 = ((char *)((void *)v58)) + 80;
            }
            *(uint128_t *)(((char *)((void *)v58)) + 128) = *(uint128_t *)(v33 + 128);
            v30 = *(uint64_u *)&local_98[40];
            if (v58->f0x48_64 != 0) {
                *(uint8_t *)v60 = 1;
            }
        continue_b73:
            v32 = v32 + 1;
        } while (v32 != v30);
    }
    sub_143d63c30(a1);
    v61 = (struct class_146546448 *)a1->f0xd8_64;
    v62 = *(ptr_u *)&local_98[48];
    if (v61 != NULL) {
        v63 = *(uint8_t *)&local_98[56];
        v61->f0x2a0_8 = 0;
        if (v63 != 0) {
            v64 = *(uint32_u *)&local_98[24];
            v65 = 0;
            v66 = 141;
            do {
                v67 = *(float_u *)(((char *)(v62)) + (v65 << 2));
                if (v67 > 0.0f) {
                    v68 = v61->f0x1c8_64 + (v66 << 2);
                    *(float_u *)(v68 - 228) = v67;
                    *(uint8_t *)v68 = 1;
                }
                v65 = v65 + 1;
                v66 = v66 + 164;
            } while (v64 != v65);
        }
    }
    if (!v31) {
        v69 = (v30 << 4) + (v30 << 7);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 144;
            v69 = v69 - 144;
        } while (v69 != 0);
    }
    return;
}

void sub_143d63c30(struct s_143d63c30_0 *a1)
{
    uint8_t v1, v2;
    struct class_146546490 *v3;
    struct class_146546448 *v4;
    struct class_146545c08 *v5;
    void *v6;

    v1 = a1->f0x121_8;
    v2 = v1;
    if ((v1 & 1) == 0) {
        v3 = (struct class_146546490 *)a1->f0x88_64;
        if (v3 != NULL) {
            v3->vt->vf0_deleting_dtor(v3, 1);
            a1->f0x88_64 = 0;
            v2 = a1->f0x121_8;
        }
    }
    if ((v2 & 4) == 0) {
        v4 = (struct class_146546448 *)a1->f0xd8_64;
        if (v4 != NULL) {
            v4->vt->vf0_deleting_dtor(v4, 1);
            a1->f0xd8_64 = 0;
            v2 = a1->f0x121_8;
        }
    }
    if ((v2 & 0x10) == 0) {
        v5 = (struct class_146545c08 *)a1->f0xb0_64;
        if (v5 != NULL) {
            v5->vt->vf0_deleting_dtor(v5, 1);
            a1->f0xb0_64 = 0;
            v2 = a1->f0x121_8;
        }
    }
    if ((v2 & 2) == 0) {
        v6 = (void *)a1->f0x100_64;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            a1->f0x100_64 = 0;
        }
    }
    return;
}
