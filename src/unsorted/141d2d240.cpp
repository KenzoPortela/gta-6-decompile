#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2d240.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512a480.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"

uint64_t class_14654cc00::sub_141d2d240()
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v12, v13, v15, v17, v18, v19, v22, v23, v28, v29, v30, v34,
        v43;
    struct s_141d2d240_32 *v6;
    uint8_t v10, v14, v20, v26, v39;
    struct s_141d2d240_33 *v11;
    struct s_141d2d240_34 *v16;
    struct s_141d2d240_35 *v21;
    void *v24, *v37;
    struct class_14654cc00 *v25;
    uint32_t v27, v32, v33, v35, v36, v41, v42, v44, v45;
    uint128_t v31, v40;
    struct class_14654cc00 *v38;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_60;
    uint8_t local_58[41];

    if (*(uint8_t *)&g_149891c28 == 2) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 5, 362, 0xc95574d4);
    }
    v1 = sub_14512a480(0);
    v2 = sub_14512a480(1);
    v3 = *(uint64_u *)&g_149891c40;
    v4 = *(uint64_u *)&g_149891c60;
    if (((v3 != 0) & (uint8_t)v1) != 1) {
        v5 = v4;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149891c00)));
        v6 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149891c30));
        *(ptr_u *)&local_58[8] = v6;
        *(ptr_u *)&local_58[16] = (void *)&g_149891c30;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_149891c30;
        v7 = *(uint64_u *)&g_149891c48;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_149891c48 = local_58;
        *(uint64_u *)local_58 = v7;
        if (v6 != NULL) {
            for (;;) {
                v8 = v6->f0x0_64;
                v9 = v6->f0x8_64;
                if (v8 == 0) {
                    ((fn_t)v9)(this);
                } else {
                    ((fn_t)v9)(v8, this);
                }
                v10 = *(uint8_t *)&local_58[40];
                if ((v10 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v10 | 1;
                    v6 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v11 = ((struct s_141d2d240_33 *)(*(ptr_u *)&local_58[8]));
                    if (v11 == NULL) {
                        v12 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v12 & 1) == 0) | (v12 < 2)) != 0) {
                            v6 = NULL;
                        } else {
                            v13 = v12 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_58[16] = v13;
                            v6 = ((struct s_140007b80_0 *)(*(ptr_u *)v13));
                            *(ptr_u *)&local_58[8] = v6;
                        }
                    } else {
                        v6 = (struct s_141d2d240_32 *)v11->f0x10_64;
                        *(ptr_u *)&local_58[8] = v6;
                    }
                }
                if ((uint64_t)v6 == *(uint64_u *)&local_58[24]) break;
            }
            v7 = *(uint64_u *)*(uint64_u *)&g_149891c48;
        }
        *(uint64_u *)&g_149891c48 = v7;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00)));
        v5 = *(uint64_u *)&g_149891c60;
    }
    v14 = (v5 != 0) & (uint8_t)v2;
    if (v14 != 1) {
        v15 = (v5 & 0xffffffffffffff00) | v14;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149891c00)));
        v16 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149891c50));
        *(ptr_u *)&local_58[8] = v16;
        *(ptr_u *)&local_58[16] = (void *)&g_149891c50;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_149891c50;
        v17 = *(uint64_u *)&g_149891c68;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_149891c68 = local_58;
        *(uint64_u *)local_58 = v17;
        if (v16 != NULL) {
            for (;;) {
                v18 = v16->f0x0_64;
                v19 = v16->f0x8_64;
                if (v18 == 0) {
                    ((fn_t)v19)(this);
                } else {
                    ((fn_t)v19)(v18, this);
                }
                v20 = *(uint8_t *)&local_58[40];
                if ((v20 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v20 | 1;
                    v16 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v21 = ((struct s_141d2d240_35 *)(*(ptr_u *)&local_58[8]));
                    if (v21 == NULL) {
                        v22 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v22 & 1) == 0) | (v22 < 2)) != 0) {
                            v16 = NULL;
                        } else {
                            v23 = v22 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_58[16] = v23;
                            v16 = ((struct s_140007b80_0 *)(*(ptr_u *)v23));
                            *(ptr_u *)&local_58[8] = v16;
                        }
                    } else {
                        v16 = (struct s_141d2d240_34 *)v21->f0x10_64;
                        *(ptr_u *)&local_58[8] = v16;
                    }
                }
                if ((uint64_t)v16 == *(uint64_u *)&local_58[24]) break;
            }
            v17 = *(uint64_u *)*(uint64_u *)&g_149891c68;
        }
        *(uint64_u *)&g_149891c68 = v17;
        v15 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00)))));
    }
    if (*(uint32_u *)&g_149891c2c == -1) {
        v15 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4828)), 1, 400, 0xeb46f5a0);
    } else {
        if (((uint8_t)v1 | (v3 == 0)) == 0) {
            v24 = *(ptr_u *)&g_149891c20;
            if (v24 != NULL) {
                v25 = (struct class_14654cc00 *)sub_140104070(v24, 40);
                if (v25 != NULL) {
                    v26 = 1;
                    goto L_b42;
                }
            }
            v25 = (struct class_14654cc00 *)sub_144f97130(40);
            if (v25 == NULL) {
                v27 = *(uint32_u *)&g_14989153c;
                local_60 = 40;
                local_70 = 83;
                local_78 = 0xc52ca8ea;
                v28 = (uint64_t)&g_146dd5b58;
                v29 = 4;
                v30 = 406;
                goto L_b54;
            }
            v26 = 0;
        L_b42:
            v25->vt = ((struct class_14654cc00_vtbl *)((void *)&g_14654cc00));
            v31 = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)((void *)v25)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)((void *)v25)) + 20) = v31;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v32 = *(uint32_u *)&g_149891c2c;
            v33 = *(uint32_u *)&g_149a43524;
            if (v33 == *(uint32_u *)&g_149a43520) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v33 > 1 ? v33 >> 1 : 1) + v33);
            }
            v34 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
            *(ptr_u *)v34 = v25;
            *(uint32_u *)(v34 + 8) = v32;
            *(uint8_t *)(v34 + 12) = v26;
            v35 = *(uint32_u *)&g_149a4352c;
            v36 = *(uint32_u *)&g_149a43520;
            *(uint32_u *)&g_149a4352c = v35 + (uint64_t)-(v35 + 1 >= v36 ? v36 : 0) + 1;
            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
            v15 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
        }
        if (((uint8_t)v2 | (v4 == 0)) != 0) {
            return v15;
        }
        v37 = *(ptr_u *)&g_149891c20;
        if (v37 != NULL) {
            v38 = (struct class_14654cc00 *)sub_140104070(v37, 40);
            if (v38 != NULL) {
                v39 = 1;
                goto L_b50;
            }
        }
        v38 = (struct class_14654cc00 *)sub_144f97130(40);
        if (v38 == NULL) {
            v27 = *(uint32_u *)&g_14989153c;
            local_60 = 40;
            local_70 = 83;
            local_78 = 0xeb968b3f;
            v28 = (uint64_t)&g_146dd5b58;
            v29 = 4;
            v30 = 421;
            goto L_b54;
        }
        v39 = 0;
    L_b50:
        v38->vt = ((struct class_14654cc00_vtbl *)((void *)&g_14654cc00));
        v40 = *(uint128_u *)(((char *)((void *)this)) + 20);
        *(uint128_u *)(((char *)((void *)v38)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        *(uint128_u *)(((char *)((void *)v38)) + 20) = v40;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
        v41 = *(uint32_u *)&g_149891c2c;
        v42 = *(uint32_u *)&g_149a4353c;
        if (v42 == *(uint32_u *)&g_149a43538) {
            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v42 > 1 ? v42 >> 1 : 1) + v42);
        }
        v43 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
        *(ptr_u *)v43 = v38;
        *(uint32_u *)(v43 + 8) = v41;
        *(uint8_t *)(v43 + 12) = v39;
        v44 = *(uint32_u *)&g_149a43544;
        v45 = *(uint32_u *)&g_149a43538;
        *(uint32_u *)&g_149a43544 = v44 + (uint64_t)-(v44 + 1 >= v45 ? v45 : 0) + 1;
        *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
        v15 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
    }
    return v15;
L_b54:
    v15 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v28, v29, __noarg, v30, local_78, local_70, v27);
    return v15;
}
