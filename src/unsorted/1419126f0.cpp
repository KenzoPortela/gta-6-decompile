#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419126f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1403d5620.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140862600.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141910200.h"
#include "unsorted/141912d70.h"
#include "unsorted/141914fc0.h"
#include "unsorted/141b254c0.h"
#include "unsorted/143c1e8c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f94160.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1457ddac0.h"

void sub_1419126f0(struct s_1419126f0_0 *a1, struct s_1419126f0_1 *a2, struct s_1419126f0_2 *a3, struct s_140862600_1 *a4)
{
    struct s_1419126f0_32 *v1;
    uint32_t v2, v3, v8, v37, v39, v45, v46, v49, v51, v57, v60;
    uint64_t v4, v5, v7, v12, v13, v14, v15, v16, v17, v19, v20, v25, v26, v27, v28, v29, v30, v32, v33,
        v38, v41, v42, v52;
    void *v6, *v9, *v21, *v34, *v35, *v44, *v55, *v58;
    struct s_1451a42f0_0 *v10;
    uint16_t v11, v23, v43;
    struct s_1419126f0_33 *v18, *v22;
    struct s_1419126f0_34 *v24, *v31;
    struct s_1419126f0_37 *v36;
    struct s_1403d5620_0 *v40;
    uint128_t v47;
    struct s_1419126f0_39 *v48;
    struct s_1419126f0_38 *v50;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    struct s_1419126f0_35 *v56;
    struct s_1419126f0_36 *v59;
    uint8_t local_29a[2];
    uint8_t local_298[32];
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[52];
    uint64_t local_118;
    uint64_t local_110;

    *(uint128_t *)&a1->f0x30_64 = 0;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x20_32 = a2->f0x40_32;
    sub_144f61f00(local_278);
    v1 = (struct s_1419126f0_32 *)sub_144f61f30(*(uint32_u *)local_278);
    *(uint64_u *)local_298 = 0x39f81babf60dc9e6;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xf60dc9e6;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x39f81babf60dc9e6) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x39f81babf60dc9e6 && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_1419127f4;
                if (v8 == v2) break;
                v10 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v9)) + 8)));
                if (v10 != NULL) goto L_b16;
                goto L_b26;
            continue_1419127f4:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x39f81babf60dc9e6);
    if (v10 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_238)), local_298);
        if (*(uint8_t *)&local_238[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_238 + ((uint64_t)*(uint32_u *)&local_238[12] << 4) + 8) = v10;
        }
    L_b16:
        v11 = a2->f0x58_16;
        if (v11 != 0) {
            v12 = ((uint64_t)(sub_140aeb590(v11, 0, v10)));
            a1->f0x30_64 = v12;
            v13 = *(uint64_u *)&g_14abce178;
            if (v13 <= v12 && v13 + 0x1fffff >= v12) {
                v14 = *(uint64_u *)&g_14abce1e8;
                v15 = (uint64_t)&a1->f0x30_64 - v14;
                if ((uint64_t)&a1->f0x30_64 >= v14 && v15 <= 0xffffff) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
                }
            }
            v16 = 32;
            v17 = 0;
            for (;;) {
                v18 = (struct s_1419126f0_33 *)a1->f0x30_64;
                v19 = a2->f0x50_64 + v16;
                v20 = v17 + 1;
                v21 = ((char *)((void *)v18)) + v18->f0x10_32 * (uint32_t)v17;
                *(uint128_t *)(((char *)(v21)) + 40) = *(uint128_t *)(v19 - 16);
                *(uint32_u *)(((char *)(v21)) + 56) = *(uint32_u *)v19;
                if (v11 == v20) break;
                v16 = v16 + 48;
                v17 = v20;
            }
        } else {
            v22 = (struct s_1419126f0_33 *)a1->f0x30_64;
            if (v22 != NULL) {
                v22->f0x8_32 = 0;
            }
        }
        v23 = a2->f0x68_16;
        if (v23 == 0) {
            v24 = (struct s_1419126f0_34 *)a1->f0x38_64;
            if (v24 != NULL) {
                v24->f0x8_32 = 0;
            }
        } else {
            v25 = ((uint64_t)(sub_140aeb590(v23, 0, v10)));
            a1->f0x38_64 = v25;
            v26 = *(uint64_u *)&g_14abce178;
            if (v26 <= v25 && v26 + 0x1fffff >= v25) {
                v27 = *(uint64_u *)&g_14abce1e8;
                v28 = (uint64_t)&a1->f0x38_64 - v27;
                if (((v28 > 0xffffff) | ((uint64_t)&a1->f0x38_64 < v27)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
                }
            }
            v29 = 32;
            v30 = 0;
            for (;;) {
                v31 = (struct s_1419126f0_34 *)a1->f0x38_64;
                v32 = a2->f0x60_64 + v29;
                v33 = v30 + 1;
                v34 = ((char *)((void *)v31)) + v31->f0x10_32 * (uint32_t)v30;
                *(uint128_t *)(((char *)(v34)) + 40) = *(uint128_t *)(v32 - 16);
                *(uint32_u *)(((char *)(v34)) + 56) = *(uint32_u *)v32;
                if (v23 == v33) break;
                v29 = v29 + 48;
                v30 = v33;
            }
        }
    }
L_b26:
    v35 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v35 = 0;
    if (a2->f0x70_64 != 0) {
        sub_14057a230(((struct s_14057a230_0 *)(local_238)));
        *(uint128_t *)local_298 = 0;
        v36 = (struct s_1419126f0_37 *)a2->f0x70_64;
        v37 = v36->f0x1c_32;
        if (v37 != 0) {
            v38 = sub_144d9c140(2, (uint64_t)v37 << 1);
            v36 = (struct s_1419126f0_37 *)a2->f0x70_64;
            *(uint64_u *)&local_298[16] = v38;
            v39 = v36->f0x1c_32;
            *(uint64_u *)&local_298[8] = v38;
            *(uint32_u *)local_298 = v37;
            if (v39 != 0) {
                v40 = ((struct s_1403d5620_0 *)(*(ptr_u *)&g_14ab83d78));
                *(uint64_u *)&local_298[24] = v36->f0x20_64;
                v41 = 0;
                v42 = 0;
                do {
                    v43 = (uint16_t)sub_1403d5620(v40, *(uint32_u *)(*(uint64_u *)&local_298[24] + v41), 1);
                    if (v43 != 0) {
                        v44 = *(ptr_u *)&local_298[16];
                        v45 = v42 + 1;
                        *(uint32_u *)&local_298[4] = v45;
                        *(uint16_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v42 << 1)) = v43;
                        v42 = v45;
                    }
                    v41 = v41 + 4;
                } while ((uint64_t)v39 << 2 != v41);
                v36 = (struct s_1419126f0_37 *)a2->f0x70_64;
            }
        }
        sub_14057a200(((struct s_14057a200_0 *)(local_238)), ((struct s_1400095e0_32 *)(local_298)));
        v46 = v36->f0x70_32;
        local_268 = v36->f0x68_64;
        sub_143c1e8c0(((struct s_143c1e8c0_0 *)(local_238)), ((struct s_140005030_32 *)(&local_268)), v46);
        if (a4 == NULL) {
            v47 = v36->f0x10_32;
            local_258 = *(uint128_t *)v36;
            v48 = (struct s_1419126f0_39 *)sub_1457ddac0(a3, &local_258, v47, ((uint64_t)(local_238)), ((uint64_t)(local_29a)));
        } else {
            if (a3 == NULL) {
                v49 = 0;
            } else {
                v50 = (struct s_1419126f0_38 *)sub_144f94160(a3->f0x9c_32);
                if (v50 == NULL) {
                    v49 = 0;
                } else {
                    v49 = v50->f0x118_32;
                }
            }
            v51 = v36->f0x10_32;
            local_248 = *(uint128_t *)v36;
            v48 = (struct s_1419126f0_39 *)sub_141916650(a4, a3, v49, &local_248, v51, ((uint64_t)(local_238)), ((uint64_t)(local_29a)));
        }
        if (v48 != NULL) {
            sub_141b258c0(v48->f0x10_64, ((struct s_140070be0_0 *)(local_278)));
            *(uint128_t *)v35 = *(uint128_t *)local_278;
        }
        *(uint32_u *)&local_298[4] = 0;
        v52 = *(uint64_u *)&local_298[8];
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        v53 = (struct s_1450cb0e0_0 *)local_110;
        if (v53 != NULL) {
            sub_1450cb0e0(v53, &local_110);
        }
        local_110 = 0;
        v54 = (struct s_1450cb0e0_0 *)local_118;
        if (v54 != NULL) {
            sub_1450cb0e0(v54, &local_118);
        }
    }
    v55 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    v56 = (struct s_1419126f0_35 *)a2->f0xb0_64;
    if (v56 == NULL) {
        ((struct class_146323190 *)((struct class_146323190 *)local_238))->ctor();
        *(uint128_t *)v55 = *(uint128_t *)&local_238[16];
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)&local_238[32];
        v57 = *(uint32_u *)&local_238[48];
    } else {
        *(uint128_t *)v55 = *(uint128_t *)(((char *)((void *)v56)) + 16);
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)v56)) + 32);
        v57 = v56->f0x30_32;
    }
    a1->f0x90_32 = v57;
    v58 = ((char *)((void *)a1)) + 176;
    a1->f0xa0_32 = a2->f0xb8_32;
    v59 = (struct s_1419126f0_36 *)a2->f0xc0_64;
    if (v59 != NULL) {
        *(uint128_t *)v58 = *(uint128_t *)(((char *)((void *)v59)) + 16);
        *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)(((char *)((void *)v59)) + 32);
        v60 = v59->f0x30_32;
    } else {
        ((struct class_146323190 *)((struct class_146323190 *)local_238))->ctor();
        *(uint128_t *)v58 = *(uint128_t *)&local_238[16];
        *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)&local_238[32];
        v60 = *(uint32_u *)&local_238[48];
    }
    a1->f0xd0_32 = v60;
    a1->f0xe0_32 = a2->f0xc8_32;
    a1->f0xe4_32 = a2->f0x78_32;
    a1->f0xe8_32 = a2->f0x7c_32;
    a1->f0xec_32 = a2->f0x80_32;
    a1->f0xf0_32 = a2->f0x84_32;
    a1->f0xf4_32 = a2->f0x8_32;
    a1->f0xf8_32 = a2->f0xcc_32;
    a1->f0xfc_32 = a2->f0xd0_32;
    return;
}
