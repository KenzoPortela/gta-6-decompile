#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142552cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400fa100.h"
#include "unsorted/140323580.h"
#include "unsorted/1403355f0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f1760.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_142552cf0(struct s_142552cf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v17, v22, v23, v27, v29, v30, v36, v37, v38, v40, v42;
    uint64_t v2, v9, v12, v14, v15, v16, v19, v26, v28, v31, v32, v33;
    bool v4, v39, v44, v48;
    struct s_142552cf0_33 *v5;
    void *v8, *v11, *v18, *v25, *v34;
    struct s_142552cf0_34 *v13;
    uint16_t v20;
    struct s_142552cf0_36 *v21;
    uint128_t v24;
    struct s_142552cf0_37 *v35;
    int64_t v41, v43, v45, v46, v47;
    uint64_t local_1f70;
    uint64_t local_1f68;
    uint64_t local_1f60;
    uint128_t local_1f58;
    uint8_t local_1f48[12];
    uint8_t local_1f38[8];
    uint8_t local_1f30[112];
    uint8_t local_1ec0[7808];

    __chkstk();
    v1 = a1->f0x20_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = a1->f0x20_32;
            v4 = v1 == v3;
            a1->f0x20_32 = v4 ? v1 + 1 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_142552cf0_33 *)sub_1403355f0(a1, a2);
            if (v5 == NULL) {
                sub_140323580((void *)a1 + 32);
                return;
            }
            *(uint64_u *)local_1f38 = 30;
            v6 = v5->f0x19c_32;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = (void *)v5 + 660;
                v9 = 0;
                do {
                    if ((v5->f0x20ae_8 & 2) != 0 && (*(uint8_t *)(v8 + v9 - 4) & 1) != 0) goto continue_b28;
                    v10 = *(uint32_u *)&local_1f38[4];
                    v11 = v8 + v9;
                    *(uint32_u *)&local_1f38[4] = v10 + 1;
                    v12 = (uint64_t)local_1f30 + (((uint64_t)v10 << 8) + ((uint64_t)v10 << 3));
                    *(uint32_u *)(v12 + 32) = *(uint32_u *)(v11 - 212);
                    *(v256_u *)v12 = *(v256_u *)(v11 - 244);
                    *(v256_u *)(v12 + 40) = *(v256_u *)(v11 - 204);
                    v13 = *(ptr_u *)(v11 - 164);
                    *(uint128_u *)(v12 + 72) = *(uint128_u *)(v11 - 172);
                    if (v13 != NULL) {
                        v13->f0x8_32 = v13->f0x8_32 + 1;
                    }
                    v14 = v12 + 112;
                    *(uint32_u *)(v12 + 88) = *(uint32_u *)(v11 - 156);
                    v15 = v12 + 104;
                    *(uint64_u *)v15 = v14;
                    v16 = v12 + 96;
                    *(uint64_u *)v16 = 8;
                    v17 = *(uint32_u *)(v11 - 144);
                    if (v17 != 0) {
                        v18 = *(ptr_u *)(v11 - 140);
                        v19 = (uint64_t)v17 << 4;
                        if (v17 > 8) {
                            local_1f60 = (uint64_t)v18;
                            local_1f70 = v14;
                            local_1f68 = v19;
                            v14 = sub_144d9c140(4, v19);
                            if (v14 == 0) {
                                v14 = local_1f70;
                            }
                            v19 = local_1f68;
                            v18 = (void *)local_1f60;
                            *(uint64_u *)v15 = v14;
                            *(uint32_u *)v16 = v17;
                        }
                        memcpy(v14, v18, v19);
                        *(uint32_u *)(v12 + 100) = v17;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)(v12 + 240) = *(uint32_u *)(v11 - 4);
                    *(uint128_u *)(v12 + 244) = *(uint128_u *)v11;
                continue_b28:
                    v9 = v9 + 264;
                } while (((uint64_t)v6 << 8) + ((uint64_t)v6 << 3) != v9);
                v7 = *(uint32_u *)&local_1f38[4];
            }
            v20 = v5->f0x20a4_16;
            *(ptr_u *)local_1f48 = local_1f30;
            *(uint32_u *)&local_1f48[8] = v7;
            sub_14101a6d0(&local_1f58, local_1f48, 0, v20);
            v21 = (struct s_142552cf0_36 *)v5->f0x2098_64;
            if (v21 != NULL) {
                v22 = v21->f0x8_32;
                v21->f0x8_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v21, 1)(v21);
                    v23 = v21->f0xc_32;
                    v21->f0xc_32 = v23 - 1;
                    if (v23 == 1) {
                        VCALL(v21, 2)(v21);
                    }
                }
            }
            v24 = local_1f58;
            v25 = (void *)v5 + 8336;
            *(uint128_u *)v25 = v24;
            v5->f0x20ac_8 = 1;
            if ((v5->f0x20ad_8 & 1) != 0) {
                if ((uint64_t)(v24 >> 64) != 0) {
                    v26 = (uint64_t)(v24 >> 64) + 8;
                    v27 = *(uint32_u *)v26;
                    *(uint32_u *)v26 = v27 - 1;
                    if (v27 == 1) {
                        VCALL((uint64_t)(v24 >> 64), 1)((uint64_t)(v24 >> 64));
                        v28 = (uint64_t)(v24 >> 64) + 12;
                        v29 = *(uint32_u *)v28;
                        *(uint32_u *)v28 = v29 - 1;
                        if (v29 == 1) {
                            VCALL((uint64_t)(v24 >> 64), 2)((uint64_t)(v24 >> 64));
                        }
                    }
                }
                *(uint128_u *)v25 = 0;
            }
            v30 = *(uint32_u *)&local_1f38[4];
            if (v30 == 0) {
                sub_140323580((void *)a1 + 32);
                return;
            }
            v31 = (uint64_t)local_1ec0;
            v32 = ((uint64_t)v30 << 8) + ((uint64_t)v30 << 3);
            do {
                *(uint32_u *)(v31 - 12) = 0;
                v33 = v31 - 8;
                v34 = *(ptr_u *)v33;
                if (v31 != (uint64_t)v34 && v34 != NULL) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v31 - 16) = 8;
                *(uint64_u *)v33 = 0;
                v35 = *(ptr_u *)(v31 - 32);
                if (v35 == NULL) goto continue_b50;
                v36 = v35->f0x8_32;
                v35->f0x8_32 = v36 - 1;
                if (v36 != 1) goto continue_b50;
                VCALL(v35, 1)(v35);
                v37 = v35->f0xc_32;
                v35->f0xc_32 = v37 - 1;
                if (v37 == 1) {
                    VCALL(v35, 2)(v35);
                }
            continue_b50:
                v31 = v31 + 264;
                v32 = v32 - 264;
            } while (v32 != 0);
            sub_140323580((void *)a1 + 32);
            return;
        }
        v38 = a1->f0x20_32;
        v39 = v1 == v38;
        a1->f0x20_32 = v39 ? v1 + 256 : v38;
        if (v1 != v38) {
            v1 = v39 ? v2 : (uint64_t)v38;
            continue;
        }
        v40 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        v41 = a1->f0x28_64;
        v42 = v40;
        while (v42 != 0) {
            if (v41 < 4294967296) {
                pause();
                v41 = a1->f0x28_64;
            } else {
                v43 = a1->f0x28_64;
                v44 = v41 == v43;
                a1->f0x28_64 = v44 ? v41 + -4294967296 : v43;
                v45 = v44 ? v41 : v43;
                if (v41 == v45) goto L_b16;
                v41 = v45;
            }
            v42 = v42 - 1;
        }
        v46 = a1->f0x28_64;
        do {
            *(uint64_u *)local_1f38 = v46;
            for (; v46 <= 4294967295; v46 = *(uint64_u *)local_1f38) {
                if ((uint8_t)sub_140006180((void *)a1 + 40, 1, local_1f38) != 0) goto L_b16;
            }
            v47 = a1->f0x28_64;
            v48 = v46 == v47;
            a1->f0x28_64 = v48 ? v46 + -4294967296 : v47;
            v46 = v48 ? v46 : v47;
        } while (*(uint64_u *)local_1f38 != (uint64_t)v46);
    L_b16:
        v1 = v2;
    }
}

void sub_1425530c0(void *a1)
{
    struct s_142552cf0_0 *v1;

    v1 = (struct s_142552cf0_0 *)sub_1451f1760();
    sub_142552cf0(v1, *(uint32_u *)a1); return;
}
