#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452033a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14034ba60.h"
#include "unsorted/14034ba70.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405e2810.h"
#include "unsorted/14089ba40.h"
#include "unsorted/140c96fd0.h"
#include "unsorted/141fdd760.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144f1fd30.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145203940.h"
#include "unsorted/145302dc0.h"

void sub_1452033a0(void)
{
    struct s_1452033a0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    v1 = *(ptr_u *)&g_149099b08;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_145203400(v4 + v5 * v1->f0x8_32);
        }
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}

void sub_145203400(struct s_145203400_0 *a1)
{
    uint64_t r15;
    uint32_t v1, v2, v4, v5, v16, v25, v28, v31, v38, v45;
    void *v3, *v10, *v15, *v18, *v24, *v35, *v56, *v57, *v58, *v59;
    struct s_145203400_32 *v6;
    uint64_t v7, v8, v9, v11, v13, v14, v17, v20, v21, v22, v23, v33, v34, v40, v42, v48, v51, v53, v54;
    struct s_145203400_33 *v12;
    struct s_1450cb0e0_0 *v19;
    struct s_145203400_34 *v26;
    bool v27, v37;
    uint8_t v29, v32, v41, v44, v47, v49, v52;
    struct s_145203400_35 *v30;
    struct s_145203400_36 *v36;
    struct s_145203400_37 *v39;
    struct s_145203400_38 *v43;
    struct s_145203400_39 *v46;
    int32_t v50;
    uint16_t v55;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[34];

    v1 = a1->f0x64_32;
    if (a1->f0x9d4_32 < v1) {
        for (;;) {
            sub_14034ba70(local_98);
            v2 = a1->f0x9d4_32;
            a1->f0x9d4_32 = v2 + 1;
            v3 = (void *)a1 + 2528 + (uint64_t)v2 * 80;
            sub_14034ba70(v3);
            *(v256_u *)v3 = *(v256_u *)local_98;
            *(uint32_u *)(v3 + 40) = *(uint32_u *)&local_78[8];
            *(uint64_u *)(v3 + 32) = *(uint64_u *)local_78;
            *(uint64_u *)(v3 + 58) = *(uint64_u *)&local_78[26];
            *(uint128_u *)(v3 + 44) = *(uint128_u *)&local_78[12];
            v4 = a1->f0x64_32;
            if (a1->f0x9d4_32 >= v4) {
                v5 = v4;
                r15 = (uint64_t)local_78;
                break;
            }
        }
    } else {
        v5 = v1;
    }
    v6 = (struct s_145203400_32 *)sub_144f200a0(a1->f0x48_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_144da6540(v6->f0x9c_32);
    }
    if (v5 != 0) {
        v8 = v5;
        local_e8 = v7;
        local_f8 = (uint64_t)a1 + 104;
        local_f0 = (uint64_t)a1 + 2528;
        local_d8 = (v8 << 4) + (v8 << 6);
        v9 = 0;
        v10 = (void *)a1 + 2572;
        do {
            v11 = local_f8 + (v8 << 3) - 8;
            v8 = v8 - 1;
            v12 = *(ptr_u *)v11;
            local_e0 = v11;
            if (v12 == NULL) {
                v13 = a1->f0x64_32;
                v14 = local_f8 + (v13 << 3);
                r15 = local_e0 + 8;
                if (r15 != v14) {
                    do {
                        sub_145302dc0(r15 - 8, *(uint64_u *)r15);
                        r15 = r15 + 8;
                    } while (r15 != v14);
                    v13 = a1->f0x64_32;
                }
                v15 = (void *)local_f8;
                v16 = (uint32_t)v13 - 1;
                a1->f0x64_32 = v16;
                v17 = (uint64_t)v16 << 3;
                v18 = v15 + v17;
                v19 = *(ptr_u *)((void *)a1 + v17 + 104);
                if (v19 != NULL) {
                    sub_1450cb0e0(v19, v18);
                }
                *(uint64_u *)v18 = 0;
                v20 = local_f0;
                v21 = a1->f0x9d4_32;
                v22 = v21 * 80;
                if (v20 + v8 * 80 + 80 != v20 + v22) {
                    v23 = local_d8;
                    do {
                        v24 = v10 + v23;
                        *(v256_u *)(v24 - 124) = *(v256_u *)(v24 - 44);
                        *(uint64_u *)(v24 - 92) = *(uint64_u *)(v24 - 12);
                        *(uint32_u *)(v24 - 84) = *(uint32_u *)(v24 - 4);
                        *(uint128_u *)(v24 - 80) = *(uint128_u *)v24;
                        *(uint64_u *)(v24 - 66) = *(uint64_u *)(v24 + 14);
                        v23 = v23 + 80;
                    } while (v22 + v9 != v23);
                    v21 = a1->f0x9d4_32;
                }
                a1->f0x9d4_32 = (uint32_t)v21 - 1;
            } else {
                v25 = v12->f0x9c_32;
                local_c0 = v9;
                local_d0 = sub_144e63d10(v25);
                local_c8 = sub_145203940(v25);
                v26 = (struct s_145203400_34 *)sub_144da10f0(v25);
                local_b8 = (uint64_t)v10;
                v27 = v26 == NULL;
                if (v27) {
                    local_100 = 0;
                    v28 = 20;
                    v29 = 1;
                } else {
                    v30 = (struct s_145203400_35 *)sub_14034ba60(v26->f0x650_64, v26->f0x660_64);
                    if (v30 == NULL) {
                        local_100 = 0;
                        v28 = 20;
                        v29 = 1;
                    } else {
                        v31 = v30->f0x2cc_32;
                        v32 = v30->f0x480_8;
                        local_100 = (uint64_t)v30;
                        v28 = (uint32_t)sub_144f1ffd0(v31, v32);
                        v29 = 0;
                    }
                }
                local_b0 = v8;
                v33 = v8 * 80;
                v34 = local_f0 + v33;
                *(uint32_u *)v34 = v25;
                local_a8 = *(uint128_t *)((void *)v12 + 112);
                sub_144dc3790(&local_a8, local_98);
                v35 = (void *)local_e0;
                *(uint128_t *)(v34 + 16) = *(uint128_t *)local_98;
                v36 = (struct s_145203400_36 *)sub_144f1ffe0(*(uint64_u *)v35, v28);
                *(uint64_u *)(v34 + 32) = v36->f0xf8_64;
                *(uint32_u *)(v34 + 40) = v36->f0x100_32;
                v37 = v29 != 0;
                if (v37) {
                    v38 = 0;
                    v39 = (struct s_145203400_37 *)local_e8;
                    r15 = local_100;
                } else {
                    r15 = local_100;
                    v38 = *(uint32_u *)(r15 + 216);
                    v39 = (struct s_145203400_37 *)local_e8;
                }
                v40 = v33 + local_f0;
                *(uint32_u *)(v40 + 48) = v38;
                if (v39 == NULL) {
                    v41 = 0;
                } else {
                    v42 = v39->f0x1048_64;
                    v41 = (v42 == *(uint64_u *)v35) & (v42 != 0);
                }
                *(uint8_t *)(v40 + 60) = v41;
                v43 = (struct s_145203400_38 *)local_d0;
                if (v43 == NULL) {
                    v44 = 0;
                } else {
                    v45 = v43->f0x234_32;
                    if ((v45 >> 17) & 1) {
                        v44 = 1;
                    } else {
                        v44 = (v45 >> 18) & 1;
                    }
                }
                *(uint8_t *)(v40 + 61) = v44;
                v46 = (struct s_145203400_39 *)local_c8;
                if (v46 == NULL) {
                    v47 = 0;
                } else {
                    v47 = (v46->f0xbb0_8 & 4) >> 2;
                }
                *(uint8_t *)(v40 + 62) = v47;
                v48 = sub_144ebbed0(*(uint64_u *)v35);
                *(uint8_t *)(v40 + 63) = v48;
                if (v27) {
                    v49 = 0;
                } else if ((v26->f0x3c0_8 & 8) != 0) {
                    v50 = v26->f0x3b8_32;
                    if (v50 < 1) {
                        v48 = v50;
                        v49 = 0;
                    } else {
                        v51 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v26 + (v51 << 2) + 850) << 16 == 0x1c30000) {
                                v48 = sub_144f3ea40(v26->f0x650_64, 451);
                                v49 = v48 != 0;
                                goto L_b21;
                            }
                            v51 = v51 + 1;
                        } while ((uint64_t)v50 != v51);
                        v48 = v50;
                        v49 = 0;
                    }
                } else {
                    v49 = 0;
                }
            L_b21:
                *(uint8_t *)(v40 + 64) = v49;
                v8 = local_b0;
                v10 = (void *)local_b8;
                v9 = local_c0;
                if (a1->f0x680c_8 != 0) goto continue_b25;
                if (v37) {
                    v52 = 0;
                } else {
                    v52 = *(uint8_t *)(r15 + 2926) != 0;
                }
                a1->f0x680c_8 = v52;
            }
        continue_b25:
            v9 = v9 + 80;
            v10 = v10 - 80;
        } while (v8 != 0);
    }
    a1->f0x67b8_16 = 0;
    if (a1->f0x67a8_16 != 0) {
        v53 = 0;
        v54 = 64;
        do {
            v55 = a1->f0x67b8_16;
            v56 = (void *)a1->f0x67a0_64;
            v57 = (void *)a1->f0x67b0_64;
            v53 = v53 + 1;
            a1->f0x67b8_16 = v55 + 1;
            v58 = v56 + v54;
            v59 = v57 + ((uint32_t)((uint64_t)v55 * 3) << 5);
            *(v256_u *)(v59 + 16) = *(v256_u *)(v58 - 48);
            *(uint64_u *)(v59 + 48) = *(uint64_u *)(v58 - 16);
            *(uint128_u *)(v59 + 77) = *(uint128_u *)(v58 + 13);
            *(uint128_t *)(v59 + 64) = *(uint128_t *)v58;
            v54 = v54 + 96;
        } while (v53 < a1->f0x67a8_16);
    }
    return;
}
