#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416eafc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140307190.h"
#include "unsorted/140323870.h"
#include "unsorted/1404dd870.h"
#include "unsorted/1407b2630.h"
#include "unsorted/140810c50.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/14111fb20.h"
#include "unsorted/1415097b0.h"
#include "unsorted/1415836a0.h"
#include "unsorted/141907ef0.h"
#include "unsorted/141a51120.h"
#include "unsorted/141fbc9e0.h"
#include "unsorted/142995040.h"
#include "unsorted/1429edae0.h"
#include "unsorted/1429edc30.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/14546c500.h"
#include "unsorted/145ebf930.h"

void sub_1416eafc0(struct s_1416eb0f0_0 *a1)
{
    int32_t v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;

    sub_1416eb300(a1);
    v1 = *(uint16_u *)&g_147bc502e;
    if ((int32_t)(*(uint16_u *)&g_147bc502a - (uint32_t)*(uint16_u *)&g_147bc5028 + v1) % v1 != 0) {
        sub_141907ef0(&g_147bc5018);
    }
    v2 = *(uint16_u *)&g_147bc5046;
    if ((int32_t)(*(uint16_u *)&g_147bc5042 - (uint32_t)*(uint16_u *)&g_147bc5040 + v2) % v2 != 0) {
        v3 = *(uint16_u *)&g_147bc5040;
        if (v3 != *(uint16_u *)&g_147bc5044) {
            v4 = v3;
            v5 = v2;
            do {
                v6 = *(uint64_u *)&g_147bc5030 + (uint64_t)(uint16_t)v4 * 168;
                ((fn_t)*(uint64_u *)(v6 + 144))((v6 + 15) & 0xfffffffffffffff0, v4, v5);
                v5 = *(uint16_u *)&g_147bc5046;
                v7 = *(uint16_u *)&g_147bc5040;
                for (;;) {
                    v8 = v7;
                    v4 = (v8 + 1) % v5;
                    v9 = *(uint16_u *)&g_147bc5040;
                    v10 = v7 == v9;
                    *(uint16_u *)&g_147bc5040 = v10 ? (uint16_t)v4 : v9;
                    v11 = v10 ? v8 : (uint64_t)v9;
                    if (v7 != v11) {
                        v7 = v11;
                    } else {
                        break;
                    }
                }
            } while (*(uint16_u *)&g_147bc5044 != (uint16_t)v4);
        }
    }
    sub_1416eb180(a1);
    sub_1416eb0f0(a1);
    sub_1416eb220((void *)a1 + 5616);
    sub_1416eb500(a1);
    sub_1416eb940(a1);
    sub_1416eb3e0(a1);
    sub_1416ebf90(a1);
    sub_1416eb680(a1); return;
}

void sub_1416eb0f0(struct s_1416eb0f0_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    int32_t v5;
    void *v6;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13048_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        a1->f0x13048_32 = v3;
        v4 = a1->f0x13044_32;
        v5 = v4 == 399 ? 0 : v4 + 1;
        a1->f0x13044_32 = v5;
        v6 = (void *)a1 + (((int64_t)v5 << 7) + ((int64_t)v5 << 3));
        if (*(uint8_t *)(v6 + 0x5c40) != 0) {
            v2 = v3;
        } else {
            ((fn_t)*(uint64_u *)(v6 + 0x5c28))(((uint64_t)v6 + 0x5bcf) & 0xfffffffffffffff0, 3);
            v2 = a1->f0x13048_32;
        }
        if (v2 == 0) break;
    }
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416eb180(struct s_1416eb180_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = a1->f0x15e8_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)v1 != 0) {
        v2 = (uint8_t)v1 < 3 ? (uint32_t)(uint8_t)v1 : 3;
        do {
            sub_14546c500();
            *(ptr_u *)local_58 = &local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_1429edc30;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            local_60 = (uint64_t)a1;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_141a51120(local_58, (__clobbered_rdx & 0xffffffffffffff00) | 16, 0);
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_1416eb220(struct s_1416eb220_0 *a1)
{
    void *v1;
    struct s_1416eb220_32 *v2;
    uint32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;

    v1 = (void *)a1 + 9744;
    sub_140004b40(v1);
    if (a1->f0x4_32 == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = (struct s_1416eb220_32 *)a1->f0x8_64;
    do {
        if (v2->f0x90_8 != 1) {
            v3 = v2->f0x0_32;
            if (v3 == -1) {
                v4 = 2;
            } else {
                v5 = *(uint32_u *)&g_14abbef40;
                v6 = v2->f0x88_32;
                v7 = v2->f0x8c_32;
                if (v7 != 0) {
                    if ((v5 < v6 ? 0 : v5 - v6) > v7) {
                        v4 = 5;
                        goto L_b11;
                    }
                }
                v8 = v2->f0x30_64;
                if (v8 == 0) {
                    v4 = 3;
                } else {
                    v9 = (uint32_t)((fn_t)v8)(((uint64_t)v2 + 23) & 0xfffffffffffffff0, v3);
                    if (v9 == 0) {
                        v2 = (void *)v2 + 152;
                        continue;
                    }
                    v4 = v9;
                }
            }
        L_b11:
            v10 = v2->f0x70_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v2 + 87) & 0xfffffffffffffff0, v2->f0x0_32, v4);
            }
        }
        sub_1429edae0(a1, v2);
    } while ((uint64_t)v2 != (uint64_t)a1->f0x4_32 * 152 + a1->f0x8_64);
    sub_144d9dab0(v1); return;
}

void sub_1416eb300(struct s_1416eb300_0 *a1)
{
    uint32_t v1, v4;
    struct s_1416eb300_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;
    int32_t v8, v10;
    bool v9;
    uint32_t local_44;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x13110_16 == 0) {
        *(uint8_t *)&g_147bc4ffd = 0;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = 0;
    v2 = (void *)a1 + 0x13100;
    do {
        v3 = v2->f0x8_64 + (uint64_t)v1 * 112;
        if (*(uint32_u *)(v3 + 52) == 0) goto continue_b6;
        v4 = *(uint32_u *)(v3 + 68);
        if (v4 == 0) goto continue_b6;
        v5 = *(ptr_u *)(v3 + 72);
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v5 + v6);
            sub_140019da0(*(uint32_u *)(v3 + 60), &local_44);
            sub_1415836a0(sub_144f61f30(local_44), v7);
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b6:
        v8 = v1 + 1;
        *(uint32_u *)(v3 + 68) = 0;
        v9 = v8 >= v2->f0x10_16;
        v10 = v9 ? 0 : v8;
        v2 = v9 ? NULL : v2;
        v1 = v10;
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    *(uint8_t *)&g_147bc4ffd = 0;
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416eb3e0(struct s_1416eb3e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x24afc_32 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = a1->f0x130f0_32;
    v2 = (void *)a1->f0x130f8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 656;
    v7 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v7 == v6) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v8 = v7 + 16;
    do {
        sub_142a10c00(v2 + 8 + v8);
        if (v4 == v3) {
            v9 = v3;
            goto continue_b17;
        }
        v9 = v4 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf)))) goto continue_b17;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b17:
        v8 = (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf) * 40 + 16;
        v4 = v9;
    } while (v8 != v6 + 16);
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416eb500(struct s_1416eb500_0 *a1)
{
    void *v1, *v11, *v15, *v17, *v19, *v20;
    int32_t v2, v7, v12;
    struct s_1416eb500_33 *v3;
    uint32_t v4, v5, v6, v9, v21;
    uint8_t v8;
    uint64_t v10, v16;
    struct s_1416eb500_34 *v13;
    uint16_t v14;
    int64_t v18;

    v1 = (void *)a1 + 0x13158;
    sub_140004b40(v1);
    v2 = a1->f0x24ac0_32;
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = 0;
    do {
        v5 = a1->f0x24ac0_32;
        if (v5 == 0) {
            sub_144d9dab0(v1); return;
        }
        a1->f0x24ac0_32 = v5 - 1;
        v6 = a1->f0x24abc_32;
        v7 = v6 == 499 ? 0 : v6 + 1;
        a1->f0x24abc_32 = v7;
        v8 = v3->f0x11b0_8;
        v9 = v3->f0x11b4_32;
        v10 = v3->f0x11b8_64;
        v11 = (void *)a1 + 0x13178 + (int64_t)v7 * 144;
        v12 = *(uint32_u *)(v11 + 8);
        v13 = (struct s_1416eb500_34 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v14 = v13->f0x13110_16;
        if (v14 != 0) {
            v15 = (void *)v13->f0x13108_64;
            v16 = v14;
            v17 = v15;
            v18 = v14;
            do {
                v16 = v16 >> 1;
                v19 = v17 + v16 * 112;
                if (*(int32_u *)v19 < v12) {
                    v16 = ~v16 + v18;
                    v17 = v19 + 112;
                }
                v18 = v16;
            } while (v18 > 0);
            if ((uint64_t)v17 != (uint64_t)v15 + (uint64_t)v14 * 112 && *(uint32_u *)v17 == (uint32_t)v12) {
                v20 = v17 + 8;
                goto continue_b11;
            }
        }
        v20 = NULL;
    continue_b11:
        sub_144d9dab0(&g_149df78b0);
        v3->f0x11b0_8 = 3;
        v3->f0x11b4_32 = v12;
        v3->f0x11b8_64 = (uint64_t)v20;
        sub_1415097b0(a1, v11);
        v21 = v4 + 1;
        v3->f0x11b0_8 = v8;
        v3->f0x11b4_32 = v9;
        v3->f0x11b8_64 = v10;
        v4 = v21;
    } while (v4 != (uint32_t)v2);
    sub_144d9dab0(v1); return;
}

void sub_1416eb680(struct s_1416eb680_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13, v23, v24, v25, v26;
    void *v2, *v17, *v18, *v20, *v22;
    uint64_t v6, v10, v19, v27;
    struct s_1416eb680_34 *v7;
    uint8_t v8;
    struct s_1416eb680_33 *v11;
    int32_t v14;
    struct s_1416eb680_35 *v15;
    uint16_t v16;
    int64_t v21;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x24acc_32 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = a1->f0x24ac8_32;
    v2 = (void *)a1->f0x24ad0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf) * 20;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 336) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8 = v7->f0x11b0_8;
    v9 = v7->f0x11b4_32;
    v10 = v7->f0x11b8_64;
    v11 = v2 + (v6 + 16);
    v12 = v3;
    do {
        v13 = v11->f0x0_32;
        v14 = v11->f0x10_32;
        v15 = (struct s_1416eb680_35 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v16 = v15->f0x13110_16;
        if (v16 == 0) {
            v17 = NULL;
        } else {
            v18 = (void *)v15->f0x13108_64;
            v19 = v16;
            v20 = v18;
            v21 = v16;
            do {
                v19 = v19 >> 1;
                v22 = v20 + v19 * 112;
                if (*(int32_u *)v22 < v14) {
                    v19 = ~v19 + v21;
                    v20 = v22 + 112;
                }
                v21 = v19;
            } while (v21 > 0);
            if ((uint64_t)v20 == (uint64_t)v18 + (uint64_t)v16 * 112) {
                v17 = NULL;
            } else if (*(uint32_u *)v20 != (uint32_t)v14) {
                v17 = NULL;
            } else {
                v17 = v20 + 8;
            }
        }
        sub_144d9dab0(&g_149df78b0);
        v7->f0x11b0_8 = 3;
        v7->f0x11b4_32 = v14;
        v7->f0x11b8_64 = (uint64_t)v17;
        if ((uint32_t)sub_142a06e00(a1, v13, v11->f0x10_32, v11->f0x8_32, v11->f0xc_32) < 4) {
            if (v4 != v12) {
                for (;;) {
                    v23 = v4 + 1;
                    if (v23 >= v12) {
                        if (v23 == v12) break;
                        v4 = v23;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v23 >> 4) * 336 + (v23 & 0xf)))) {
                            v4 = v23;
                            goto continue_b34;
                        }
                        v4 = v23;
                    }
                }
                v4 = v12;
            } else {
                v12 = v4;
            }
        } else {
            if (v4 != v12) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
                    v24 = v4 + 1;
                    if (v12 == v24) {
                        v4 = v12;
                        break;
                    }
                    v4 = v24;
                }
            }
            sub_14299d880((void *)a1 + 0x24ac8, v4);
            v2 = (void *)a1->f0x24ad0_64;
            v25 = a1->f0x24ac8_32 << 4;
            if (v4 == v25) {
                v12 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) {
                        v12 = v25;
                        break;
                    }
                    v26 = v4 + 1;
                    if (v25 == v26) {
                        v12 = v25;
                        v4 = v12;
                        break;
                    }
                    v4 = v26;
                }
            }
        }
    continue_b34:
        v7->f0x11b0_8 = v8;
        v27 = (uint64_t)(v4 >> 4) * 336 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 20;
        v7->f0x11b4_32 = v9;
        v7->f0x11b8_64 = v10;
        v11 = (struct s_1416eb680_33 *)(v27 + 16);
    } while (v27 != (uint64_t)(a1->f0x24ac8_32 & 0xfffffff) * 336 + a1->f0x24ad0_64);
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416eb940(struct s_1416eb940_0 *a1)
{
    struct s_1416eb940_33 *v1, *v55, *v57, *v58, *v72, *v74, *v75, *v81, *v82;
    struct s_1416eb940_34 *v2;
    void *v3, *v13, *v18, *v26, *v36, *v44, *v65, *v66, *v68, *v70, *v77, *v84;
    uint32_t v4, v5, v15, v17, v22, v24, v25, v28, v29, v30, v32, v34, v35, v37, v40, v42, v43, v46, v47,
        v48, v50, v52, v61, v76, v83;
    uint64_t v6, v10, v19, v20, v21, v31, v38, v39, v49, v54, v56, v62, v67, v71, v73, v78, v79, v80,
        v85, v86;
    struct s_1416eb940_35 *v7;
    uint16_t v8, v64;
    struct s_1416eb940_36 *v9, *v11;
    int64_t v12, v69;
    struct s_1416eb940_37 *v14;
    int32_t v16, v59;
    uint128_t v23, v27, v41, v45;
    struct s_1416eb940_40 *v33;
    bool v51;
    struct s_1416eb940_38 *v53;
    uint8_t v60;
    struct s_1416eb940_39 *v63;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x24adc_32 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = (void *)v1 + 144;
    do {
        v4 = v1->f0x0_32;
        v5 = v1->f0x8_32;
        sub_140004b40(&g_149df78b0);
        if (v5 != 0) {
            v6 = v5;
        } else {
            v6 = v2->f0x11b4_32;
        }
        v7 = (struct s_1416eb940_35 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v8 = v7->f0x13110_16;
        if (v8 == 0) {
            sub_144d9dab0(&g_149df78b0);
            v6 = 0;
            v4 = 0;
        } else {
            v9 = (struct s_1416eb940_36 *)v7->f0x13108_64;
            v10 = v8;
            v11 = v9;
            v12 = v8;
            do {
                v10 = v10 >> 1;
                v13 = (void *)v11 + v10 * 112;
                if (*(int32_u *)v13 < (int32_t)v6) {
                    v10 = ~v10 + v12;
                    v11 = v13 + 112;
                }
                v12 = v10;
            } while (v12 > 0);
            if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v8 * 112) {
                sub_144d9dab0(&g_149df78b0);
                v6 = 0;
                v4 = 0;
            } else if (v11->f0x0_32 != (uint32_t)v6) {
                sub_144d9dab0(&g_149df78b0);
                v6 = 0;
                v4 = 0;
            } else {
                sub_144d9dab0(&g_149df78b0);
                v14 = (struct s_1416eb940_37 *)sub_14546c500();
                sub_140004b40(&g_149df78b0);
                v15 = v14->f0x130f0_32;
                if (v15 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    v6 = 0;
                } else {
                    v16 = v11->f0xc_32;
                    v17 = v11->f0x8_32;
                    v18 = (void *)v14->f0x130f8_64;
                    v19 = (int64_t)v16 << 32;
                    v20 = ((v19 >> 33) ^ (v19 + v17)) * 0xff51afd7ed558ccd;
                    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                    v22 = (v21 >> 33) ^ v21;
                    v23 = (uint8_t)v22 & 0x7f;
                    v24 = v22 >> 7;
                    for (;;) {
                        v25 = v24 & (v15 - 1);
                        v26 = v18 + (uint64_t)v25 * 656;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = (uint16_t)v28;
                            do {
                                v30 = ctz32(v29);
                                v31 = (uint64_t)v26 + 16 + (uint64_t)v30 * 40;
                                if (*(uint32_u *)v31 != v17 || *(uint32_u *)(v31 + 4) != (uint32_t)v16) goto continue_1416ebaf8;
                                v32 = (v25 << 4) | v30;
                                sub_144d9dab0(&g_149df78b0);
                                if (v32 == -1) {
                                    v6 = 0;
                                    goto L_b21;
                                }
                                v33 = *(ptr_u *)(v18 + (uint64_t)(v32 >> 4) * 656 + (uint64_t)(v30 & 0xf) * 40 + 24);
                                if (v33 == NULL) {
                                    v6 = 0;
                                    goto L_b21;
                                }
                                if (v33->f0x15_8 != 0) goto L_b21;
                                v6 = 0;
                                goto L_b21;
                            continue_1416ebaf8:
                                v34 = (v29 - 1) & v29;
                                v29 = v34;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                    sub_144d9dab0(&g_149df78b0);
                    v6 = 0;
                }
            }
        }
    L_b21:
        v35 = a1->f0x13050_32;
        v36 = (void *)a1->f0x13058_64;
        if (v35 == 0) {
            v37 = 0xffffffff;
        } else {
            v38 = (((uint32_t)v6 >> 1) ^ (v4 | (v6 << 32))) * 0xff51afd7ed558ccd;
            v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
            v40 = (v39 >> 33) ^ v39;
            v41 = (uint8_t)v40 & 0x7f;
            v42 = v40 >> 7;
            for (;;) {
                v43 = v42 & (v35 - 1);
                v44 = v36 + (uint64_t)v43 * 208;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    v47 = (uint16_t)v46;
                    do {
                        v48 = ctz32(v47);
                        v49 = (uint64_t)v44 + 16 + (uint64_t)v48 * 12;
                        if (*(uint32_u *)v49 == v4 && *(uint32_u *)(v49 + 4) == (uint32_t)v6) {
                            v37 = v48 | (v43 << 4);
                            goto break_b31;
                        }
                        v50 = (v47 - 1) & v47;
                        v47 = v50;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                    v37 = 0xffffffff;
                    break;
                }
                v42 = v43 + 1;
            }
        }
    break_b31:
        v51 = v37 == -1;
        v52 = *(uint32_u *)(v51 ? (uint64_t)&g_147bc51c8 : (v51 ? 0 : (uint64_t)v36 + (uint64_t)(v37 >> 4) * 208 + (uint64_t)(v37 & 0xf) * 12 + 16) + 8);
        sub_144d9dab0(&g_149df78b0);
        v53 = (struct s_1416eb940_38 *)sub_140ee3110(a1, v52);
        if (v53 == NULL) {
            v54 = a1->f0x24adc_32;
            v55 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
            v56 = v54 * 144 + (uint64_t)v55;
            if ((uint64_t)v3 != v56) {
                v57 = v1;
                for (;;) {
                    v58 = (void *)v57 + 144;
                    sub_145ebf930(v57, v58);
                    if ((uint64_t)v57 + 288 == v56) break;
                    v57 = v58;
                }
                v54 = a1->f0x24adc_32;
                v55 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
            }
        } else {
            if ((uint8_t)sub_140810c50(v53->f0x38_32) != 0 && v53->f0x44_32 == 3) {
                v59 = v1->f0x8_32;
                v60 = v2->f0x11b0_8;
                v61 = v2->f0x11b4_32;
                v62 = v2->f0x11b8_64;
                v63 = (struct s_1416eb940_39 *)sub_14546c500();
                sub_140004b40(&g_149df78b0);
                v64 = v63->f0x13110_16;
                if (v64 == 0) {
                    v65 = NULL;
                } else {
                    v66 = (void *)v63->f0x13108_64;
                    v67 = v64;
                    v68 = v66;
                    v69 = v64;
                    do {
                        v67 = v67 >> 1;
                        v70 = v68 + v67 * 112;
                        if (*(int32_u *)v70 < v59) {
                            v67 = ~v67 + v69;
                            v68 = v70 + 112;
                        }
                        v69 = v67;
                    } while (v69 > 0);
                    if ((uint64_t)v68 == (uint64_t)v66 + (uint64_t)v64 * 112) {
                        v65 = NULL;
                    } else if (*(uint32_u *)v68 != (uint32_t)v59) {
                        v65 = NULL;
                    } else {
                        v65 = v68 + 8;
                    }
                }
                sub_144d9dab0(&g_149df78b0);
                v2->f0x11b0_8 = 3;
                v2->f0x11b4_32 = v59;
                v2->f0x11b8_64 = (uint64_t)v65;
                sub_142a11c30(a1, v53);
                v71 = a1->f0x24adc_32;
                v72 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
                v73 = v71 * 144 + (uint64_t)v72;
                if ((uint64_t)v3 != v73) {
                    v74 = v1;
                    for (;;) {
                        v75 = (void *)v74 + 144;
                        sub_145ebf930(v74, v75);
                        if ((uint64_t)v74 + 288 != v73) {
                            v74 = v75;
                        } else {
                            break;
                        }
                    }
                    v71 = a1->f0x24adc_32;
                    v72 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
                }
                v76 = (uint32_t)v71 - 1;
                a1->f0x24adc_32 = v76;
                v77 = (void *)v72 + (uint64_t)v76 * 144;
                v78 = *(uint64_u *)(v77 + 136);
                if (v78 != 0) {
                    ((fn_t)v78)(((uint64_t)v77 + 103) & 0xfffffffffffffff0);
                }
                v79 = *(uint64_u *)(v77 + 80);
                if (v79 != 0) {
                    ((fn_t)v79)(((uint64_t)v77 + 31) & 0xfffffffffffffff0);
                }
                v2->f0x11b0_8 = v60;
                v2->f0x11b4_32 = v61;
                v2->f0x11b8_64 = v62;
                continue;
            }
            v54 = a1->f0x24adc_32;
            v55 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
            v80 = v54 * 144 + (uint64_t)v55;
            if ((uint64_t)v3 != v80) {
                v81 = v1;
                for (;;) {
                    v82 = (void *)v81 + 144;
                    sub_145ebf930(v81, v82);
                    if ((uint64_t)v81 + 288 != v80) {
                        v81 = v82;
                    } else {
                        break;
                    }
                }
                v54 = a1->f0x24adc_32;
                v55 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
            }
        }
        v83 = (uint32_t)v54 - 1;
        a1->f0x24adc_32 = v83;
        v84 = (void *)v55 + (uint64_t)v83 * 144;
        v85 = *(uint64_u *)(v84 + 136);
        if (v85 != 0) {
            ((fn_t)v85)(((uint64_t)v84 + 103) & 0xfffffffffffffff0);
        }
        v86 = *(uint64_u *)(v84 + 80);
        if (v86 != 0) {
            ((fn_t)v86)(((uint64_t)v84 + 31) & 0xfffffffffffffff0);
        }
    } while ((uint64_t)v1 != (uint64_t)a1->f0x24adc_32 * 144 + a1->f0x24ae0_64);
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416ebf90(struct s_1416ebf90_0 *a1)
{
    void *v1, *v12, *v17, *v25, *v35, *v43, *v53, *v60, *v67, *v75, *v76, *v78, *v80, *v85, *v91;
    uint32_t v2, v3, v7, v14, v16, v21, v23, v24, v27, v28, v29, v31, v33, v34, v36, v39, v41, v42, v45,
        v46, v47, v49, v51, v52, v54, v55, v56, v58, v59, v62, v63, v64, v65, v71, v82, v84, v86, v88,
        v90, v92;
    uint64_t v4, v9, v18, v19, v20, v30, v37, v38, v48, v72, v77, v83, v89;
    struct s_1416ebf90_34 *v5;
    uint16_t v6, v74;
    struct s_1416ebf90_35 *v8, *v10;
    int64_t v11, v79;
    struct s_1416ebf90_36 *v13;
    int32_t v15, v70;
    uint128_t v22, v26, v40, v44, v57, v61;
    struct s_1416ebf90_37 *v32;
    bool v50, v66;
    struct s_1416ebf90_38 *v68;
    struct s_1416ebf90_39 *v69;
    struct s_1416ebf90_40 *v73;
    struct s_1416ebf90_41 *v81;
    struct s_1416ebf90_44 *v87;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_54[12];
    uint64_t local_48;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x24aec_32 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v1 = (void *)a1->f0x24af0_64;
    local_68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528;
    do {
        v2 = *(uint32_u *)v1;
        v3 = *(uint32_u *)(v1 + 8);
        sub_140004b40(&g_149df78b0);
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = *(uint32_u *)(local_68 + 4);
        }
        v5 = (struct s_1416ebf90_34 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v6 = v5->f0x13110_16;
        if (v6 == 0) {
            sub_144d9dab0(&g_149df78b0);
            v4 = 0;
            v7 = 0;
        } else {
            v8 = (struct s_1416ebf90_35 *)v5->f0x13108_64;
            v9 = v6;
            v10 = v8;
            v11 = v6;
            do {
                v9 = v9 >> 1;
                v12 = (void *)v10 + v9 * 112;
                if (*(int32_u *)v12 < (int32_t)v4) {
                    v9 = ~v9 + v11;
                    v10 = v12 + 112;
                }
                v11 = v9;
            } while (v11 > 0);
            if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v6 * 112) {
                sub_144d9dab0(&g_149df78b0);
                v4 = 0;
                v7 = 0;
            } else if (v10->f0x0_32 != (uint32_t)v4) {
                sub_144d9dab0(&g_149df78b0);
                v4 = 0;
                v7 = 0;
            } else {
                sub_144d9dab0(&g_149df78b0);
                v13 = (struct s_1416ebf90_36 *)sub_14546c500();
                sub_140004b40(&g_149df78b0);
                v14 = v13->f0x130f0_32;
                if (v14 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                } else {
                    v15 = v10->f0xc_32;
                    v16 = v10->f0x8_32;
                    v17 = (void *)v13->f0x130f8_64;
                    v18 = (int64_t)v15 << 32;
                    v19 = ((v18 >> 33) ^ (v18 + v16)) * 0xff51afd7ed558ccd;
                    v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                    v21 = (v20 >> 33) ^ v20;
                    v22 = (uint8_t)v21 & 0x7f;
                    v23 = v21 >> 7;
                    for (;;) {
                        v24 = v23 & (v14 - 1);
                        v25 = v17 + (uint64_t)v24 * 656;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v27 != 0) {
                            v28 = (uint16_t)v27;
                            do {
                                v29 = ctz32(v28);
                                v30 = (uint64_t)v25 + 16 + (uint64_t)v29 * 40;
                                if (*(uint32_u *)v30 != v16 || *(uint32_u *)(v30 + 4) != (uint32_t)v15) goto continue_1416ec13d;
                                v31 = (v24 << 4) | v29;
                                sub_144d9dab0(&g_149df78b0);
                                if (v31 == -1) {
                                    v4 = 0;
                                    v7 = v2;
                                    goto L_b21;
                                }
                                v32 = *(ptr_u *)(v17 + (uint64_t)(v31 >> 4) * 656 + (uint64_t)(v29 & 0xf) * 40 + 24);
                                if (v32 == NULL) {
                                    v4 = 0;
                                    v7 = v2;
                                    goto L_b21;
                                }
                                if (v32->f0x15_8 != 0) {
                                    v7 = v2;
                                    goto L_b21;
                                }
                                v4 = 0;
                                v7 = v2;
                                goto L_b21;
                            continue_1416ec13d:
                                v33 = (v28 - 1) & v28;
                                v28 = v33;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                        v23 = v24 + 1;
                    }
                    sub_144d9dab0(&g_149df78b0);
                }
                v4 = 0;
                v7 = v2;
            }
        }
    L_b21:
        v34 = a1->f0x13050_32;
        v35 = (void *)a1->f0x13058_64;
        if (v34 == 0) {
            v36 = 0xffffffff;
        } else {
            v37 = (((uint32_t)v4 >> 1) ^ (v7 | (v4 << 32))) * 0xff51afd7ed558ccd;
            v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
            v39 = (v38 >> 33) ^ v38;
            v40 = (uint8_t)v39 & 0x7f;
            v41 = v39 >> 7;
            for (;;) {
                v42 = v41 & (v34 - 1);
                v43 = v35 + (uint64_t)v42 * 208;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v46 = (uint16_t)v45;
                    do {
                        v47 = ctz32(v46);
                        v48 = (uint64_t)v43 + 16 + (uint64_t)v47 * 12;
                        if (*(uint32_u *)v48 == v7 && *(uint32_u *)(v48 + 4) == (uint32_t)v4) {
                            v36 = v47 | (v42 << 4);
                            goto break_b31;
                        }
                        v49 = (v46 - 1) & v46;
                        v46 = v49;
                    } while (v46 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                    v36 = 0xffffffff;
                    break;
                }
                v41 = v42 + 1;
            }
        }
    break_b31:
        v50 = v36 == -1;
        v51 = *(uint32_u *)(v50 ? (uint64_t)&g_147bc51c8 : (v50 ? 0 : (uint64_t)v35 + (uint64_t)(v36 >> 4) * 208 + (uint64_t)(v36 & 0xf) * 12 + 16) + 8);
        sub_144d9dab0(&g_149df78b0);
        local_48 = 0;
        if ((uint32_t)sub_141fbc9e0(a1, v51, &local_48) == 2) {
            v52 = a1->f0x130b0_32;
            if (v52 != 0) {
                v53 = (void *)a1->f0x130b8_64;
                v54 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                v56 = (v55 >> 16) ^ v55;
                v57 = (uint8_t)v56 & 0x7f;
                v58 = v56 >> 7;
                for (;;) {
                    v59 = v58 & (v52 - 1);
                    v60 = v53 + (uint64_t)v59 * 272;
                    v61 = *(uint128_t *)v60;
                    v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v62 != 0) {
                        v63 = (uint16_t)v62;
                        do {
                            v64 = ctz32(v63);
                            if (*(uint32_u *)(v60 + 16 + (v64 << 4)) != v51) goto continue_1416ec33b;
                            v65 = (v59 << 4) | v64;
                            v66 = v65 == -1;
                            v67 = (void *)(v66 ? 0 : (v66 ? 0 : ((v64 & 0xf) << 4) + ((uint64_t)v53 + (uint64_t)(v65 >> 4) * 272) + 16) + 4);
                            if (v66) goto break_1416ec4cb;
                            v68 = (struct s_1416ebf90_38 *)local_48;
                            v69 = (struct s_1416ebf90_39 *)local_68;
                            v70 = v68->f0x40_32;
                            *(ptr_u *)&local_54[4] = v68;
                            v71 = v69->f0x4_32;
                            v72 = v69->f0x8_64;
                            local_6d = v69->f0x0_8;
                            local_6c = v71;
                            local_60 = v72;
                            v73 = (struct s_1416ebf90_40 *)sub_14546c500();
                            sub_140004b40(&g_149df78b0);
                            v74 = v73->f0x13110_16;
                            if (v74 == 0) {
                                v75 = NULL;
                            } else {
                                v76 = (void *)v73->f0x13108_64;
                                v77 = v74;
                                v78 = v76;
                                v79 = v74;
                                do {
                                    v77 = v77 >> 1;
                                    v80 = v78 + v77 * 112;
                                    if (*(int32_u *)v80 < v70) {
                                        v77 = ~v77 + v79;
                                        v78 = v80 + 112;
                                    }
                                    v79 = v77;
                                } while (v79 > 0);
                                if ((uint64_t)v78 == (uint64_t)v76 + (uint64_t)v74 * 112) {
                                    v75 = NULL;
                                } else if (*(uint32_u *)v78 != (uint32_t)v70) {
                                    v75 = NULL;
                                } else {
                                    v75 = v78 + 8;
                                }
                            }
                            sub_144d9dab0(&g_149df78b0);
                            v81 = (struct s_1416ebf90_41 *)local_68;
                            v81->f0x0_8 = 3;
                            v81->f0x4_32 = v70;
                            v81->f0x8_64 = (uint64_t)v75;
                            v82 = (uint32_t)sub_142a10b10(v67, v2);
                            if (v82 > 2) {
                                if (v82 == 4) {
                                    sub_1429ef5c0(a1, v51, 0, 0);
                                    if (*(uint32_u *)(*(uint64_u *)&local_54[4] + 68) != 4) goto L_1416ec558;
                                    goto L_1416ec541;
                                }
                                v83 = sub_144e4ba80();
                                if ((uint32_t)v83 - *(uint32_u *)(v1 + 4) > 0x4e1f) {
                                    sub_1429f6110(a1, v51);
                                }
                            } else {
                                sub_1429f6110(a1, v51);
                            }
                            if (*(uint32_u *)(*(uint64_u *)&local_54[4] + 68) != 4) {
                                v84 = a1->f0x24aec_32;
                                v1 = v1 + 12;
                                goto L_b64;
                            }
                        L_1416ec541:
                            *(uint32_u *)local_54 = v2;
                            sub_141120480(local_54, v67, 1, 0);
                        L_1416ec558:
                            v85 = v1 + 12;
                            memmove(v1, v85, (uint64_t)a1->f0x24aec_32 * 12 + a1->f0x24af0_64 - (uint64_t)v85);
                            v86 = a1->f0x24aec_32 - 1;
                            a1->f0x24aec_32 = v86;
                            v84 = v86;
                        L_b64:
                            v87 = (struct s_1416ebf90_44 *)local_68;
                            v88 = local_6c;
                            v89 = local_60;
                            v87->f0x0_8 = local_6d;
                            v87->f0x4_32 = v88;
                            v87->f0x8_64 = v89;
                            goto continue_b58;
                        continue_1416ec33b:
                            v90 = (v63 - 1) & v63;
                            v63 = v90;
                        } while (v63 != 0);
                    }
                    if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                    v58 = v59 + 1;
                }
            }
        }
    break_1416ec4cb:
        v91 = v1 + 12;
        memmove(v1, v91, (uint64_t)a1->f0x24aec_32 * 12 + a1->f0x24af0_64 - (uint64_t)v91);
        v92 = a1->f0x24aec_32 - 1;
        a1->f0x24aec_32 = v92;
        v84 = v92;
    continue_b58:;
    } while ((uint64_t)v1 != (uint64_t)v84 * 12 + a1->f0x24af0_64);
    sub_144d9dab0(&g_149df78b0);
    return;
}
