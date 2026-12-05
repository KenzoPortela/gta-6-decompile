#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b39de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140065f80.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140551300.h"
#include "unsorted/140a96670.h"
#include "unsorted/140be9070.h"
#include "unsorted/140d6b460.h"
#include "unsorted/1418fe0e0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/1424b7950.h"
#include "unsorted/14300d4e0.h"
#include "unsorted/143065af0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1451d0d80.h"
#include "unsorted/1455db8cc.h"

void sub_141b39de0(struct s_141b39de0_0 *a1, struct s_141b39de0_1 *a2, uint8_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint16_t v1, v52, v54;
    void *v2, *v10, *v11, *v35, *v49, *v50, *v60, *v61;
    uint64_t v3, v4, v19, v22, v24, v51, v53;
    uint32_t v5, v7, v8, v9, v12, v15, v16, v21, v25, v26, v28, v29, v30, v32, v36, v37, v38, v40, v41,
        v43, v44, v46, v47, v48, v55, v57, v58, v59;
    struct s_141b39de0_33 *v6;
    struct s_1451d0d80_0 *v13;
    struct s_141b39de0_34 *v14;
    uint8_t v17, v18;
    struct s_141b39de0_36 *v20;
    struct s_141b39de0_37 *v23;
    struct s_141b39de0_38 *v27;
    struct s_141b39de0_39 *v31;
    struct s_141b39de0_41 *v33;
    int64_t v34;
    struct s_141b39de0_47 *v39;
    struct s_141b39de0_49 *v42;
    struct s_141b39de0_52 *v45;
    struct s_141b39de0_53 *v56;
    uint8_t local_168[60];
    uint8_t local_12c[28];
    uint32_t local_10c;
    uint8_t local_108[56];
    uint8_t local_d0[60];
    uint8_t local_94[12];
    uint8_t local_88[48];

    *(uint64_u *)&local_d0[52] = 3;
    *(ptr_u *)&local_12c[12] = a4;
    *(uint8_t *)&local_168[47] = a3;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_168[56] = 0;
    *(ptr_u *)&local_168[48] = a1;
    *(ptr_u *)&local_12c[20] = v2;
    *(ptr_u *)&local_108[48] = a2;
    *(uint64_u *)&local_12c[4] = v3 + 5120;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v2 + v4);
        if (v5 == 0x1ffff) goto continue_b34;
        v6 = *(ptr_u *)&g_14ab83d70;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) goto continue_b34;
        v9 = v6->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b34;
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) goto continue_b34;
        v11 = v10 + v7 * v6->f0x8_32;
        v12 = *(uint32_u *)(v11 + 348);
        if (v12 == 0x1ffff) {
            v13 = NULL;
        } else {
            v14 = *(ptr_u *)&g_14abbe2e8;
            v15 = v12 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v13 = NULL;
            } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v13 = NULL;
            } else {
                v13 = (struct s_1451d0d80_0 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
            }
        }
        sub_140a96670(v11, &local_10c);
        sub_14300d4e0(local_12c, local_10c);
        if (sub_1451d0d80(v13, 1) != 0) {
            sub_144f3ef00(local_88, a2);
            sub_1400b2e00(local_88, local_d0, *(uint32_u *)local_12c, 1, 0);
            *(uint32_u *)&local_d0[28] = 32;
            *(uint128_t *)local_108 = *(uint128_u *)local_d0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_108[16] = *(uint64_u *)&local_d0[16];
                if (v17 != 0) {
                    *(uint32_u *)&local_108[24] = *(uint32_u *)&local_d0[24];
                } else {
                    sub_1455db994();
                    v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_108[24] = *(uint32_u *)&local_d0[24];
                    if (v18 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_108[16] = *(uint64_u *)&local_d0[16];
                *(uint32_u *)&local_108[24] = *(uint32_u *)&local_d0[24];
            }
            *(uint32_u *)&local_108[28] = 32;
            v19 = *(uint64_u *)&local_d0[32];
            *(uint32_u *)&local_108[40] = *(uint32_u *)&local_d0[40];
            *(uint64_u *)&local_108[32] = v19;
            v20 = (struct s_141b39de0_36 *)sub_144f3f090(local_108);
            if (v20->f0x0_64 != 0) {
                v21 = v20->f0x8_32;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                    if (v23 == NULL) {
                        v24 = 0;
                    } else {
                        v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        v26 = v23->f0x30_32;
                        v24 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v26) ^ v26)) != 0 ? 0 : v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64;
                    }
                } else {
                    v24 = 0;
                }
                if (v24 == (uint64_t)v13) {
                    a1 = *(ptr_u *)&local_168[48];
                    v2 = *(ptr_u *)&local_12c[20];
                    goto continue_b34;
                }
            }
        }
        v27 = *(ptr_u *)&g_14abb6918;
        v28 = (uint32_t)(((uint64_t)a2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000;
        if (v13 == NULL) {
            v30 = 0x1ffff;
        } else {
            v31 = *(ptr_u *)&g_14abbe2e8;
            v32 = (uint32_t)(((uint64_t)v13 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v30 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v33 = *(ptr_u *)*(uint64_u *)&local_12c[4];
        if (v33 == NULL) {
            v34 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v33 = *(ptr_u *)*(uint64_u *)&local_12c[4];
            }
            if (v33->f0x88_64 == 0) {
                v34 = 4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v34 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
            }
        }
        *(ptr_u *)local_108 = local_d0;
        *(ptr_u *)&local_108[8] = (void *)sub_14306f840;
        *(ptr_u *)&local_108[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        *(uint32_u *)local_d0 = v29 | v28;
        *(uint32_u *)&local_d0[4] = v30;
        sub_1402e5b80(v34, local_108);
        v35 = v11 + 524;
        *(uint8_t *)v35 = *(uint8_t *)v35 | 1;
        v36 = *(uint32_u *)local_12c;
        if (((v36 != 0) & a5) != 1) {
            a2 = *(ptr_u *)&local_108[48];
            a1 = *(ptr_u *)&local_168[48];
        } else {
            v37 = *(uint32_u *)&local_168[56];
            *(uint32_u *)&local_168[56] = v37 + 1;
            *(uint32_u *)(local_168 + ((uint64_t)v37 << 2) + 212) = v36;
            a2 = *(ptr_u *)&local_108[48];
            a1 = *(ptr_u *)&local_168[48];
        }
        v2 = *(ptr_u *)&local_12c[20];
    continue_b34:
        v4 = v4 + 4;
    } while ((uint32_t)v1 << 2 != v4);
    v38 = *(uint32_u *)&local_168[56];
    if ((a5 & (v38 != 0)) != 0) {
        v39 = *(ptr_u *)&g_14abb6918;
        v40 = (uint32_t)(((uint64_t)a2 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
        v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = *(ptr_u *)*(uint64_u *)&local_12c[4];
        if (v42 == NULL) {
            v43 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)*(uint64_u *)&local_12c[4];
            }
            if (v42->f0x88_64 == 0) {
                v43 = 4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v43 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
            }
        }
        *(uint32_u *)local_d0 = v41 | v40;
        *(uint32_u *)&local_d0[4] = v38 > 3 ? v38 : 3;
        memcpy(&local_d0[12], local_94, (uint64_t)v38 << 2);
        *(uint32_u *)&local_d0[8] = v38;
        *(ptr_u *)local_108 = local_d0;
        *(ptr_u *)&local_108[8] = (void *)sub_14306f8f0;
        *(ptr_u *)&local_108[16] = (void *)sub_14306fa00;
        *(ptr_u *)&local_108[24] = (void *)sub_14306fa50;
        sub_1402e5b80(v43, local_108);
        a1 = *(ptr_u *)&local_168[48];
    }
    if (a1->f0x18_16 == 0) {
        return;
    }
    v44 = *(uint32_u *)a1->f0x10_64;
    if (v44 != 0x1ffff) {
        v45 = *(ptr_u *)&g_14ab83d70;
        v46 = v44 & 0x1ffff;
        v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
        if ((v44 ^ v47) <= 0x1ffff) {
            v48 = v45->f0x30_32;
            if ((v47 & v48) == v48) {
                v49 = (void *)v45->f0x0_64;
                if (v49 != NULL) {
                    v50 = v49 + v46 * v45->f0x8_32;
                    sub_14306fa60(v50, a2, (*(uint8_t *)v50 & 2) == 0, *(uint8_t *)&local_168[47], a6);
                    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                        *(uint128_u *)&local_108[20] = 0;
                        *(uint128_u *)&local_108[8] = 0;
                        *(uint64_u *)&local_108[36] = 0xffffffff;
                        *(ptr_u *)local_108 = v50;
                        sub_140a96670(v50, local_d0);
                        *(uint32_u *)&local_108[20] = *(uint32_u *)local_d0;
                        sub_1424ba3d0(a2, local_108);
                    }
                    if (*(uint64_u *)&local_12c[12] != 0) {
                        sub_1418fe5d0(*(uint64_u *)&local_12c[12], 2 - (uint32_t)((*(uint8_t *)v50 & 2) == 0));
                        a1 = *(ptr_u *)&local_168[48];
                    } else {
                        v51 = sub_140d6b730(a2->f0x9c_32, 0, 0);
                        a1 = *(ptr_u *)&local_168[48];
                        *(uint64_u *)&local_12c[12] = v51;
                        if (v51 != 0) {
                            sub_1418fe5d0(*(uint64_u *)&local_12c[12], 2 - (uint32_t)((*(uint8_t *)v50 & 2) == 0));
                            a1 = *(ptr_u *)&local_168[48];
                        }
                    }
                }
            }
        }
    }
    v52 = a1->f0x18_16;
    if (v52 < 2) {
        return;
    }
    v53 = 1;
    v54 = v52;
    do {
        v55 = *(uint32_u *)(a1->f0x10_64 + (v53 << 2));
        if (v55 == 0x1ffff) goto continue_b69;
        v56 = *(ptr_u *)&g_14ab83d70;
        v57 = v55 & 0x1ffff;
        v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
        if ((v55 ^ v58) > 0x1ffff) goto continue_b69;
        v59 = v56->f0x30_32;
        if ((v58 & v59) != v59) goto continue_b69;
        v60 = (void *)v56->f0x0_64;
        if (v60 == NULL) goto continue_b69;
        v61 = v60 + v57 * v56->f0x8_32;
        sub_14306fa60(v61, a2, (*(uint8_t *)v61 & 2) == 0, *(uint8_t *)&local_168[47], a6);
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            *(uint128_u *)&local_108[20] = 0;
            *(uint128_u *)&local_108[8] = 0;
            *(uint64_u *)&local_108[36] = 0xffffffff;
            *(ptr_u *)local_108 = v61;
            sub_140a96670(v61, local_d0);
            *(uint32_u *)&local_108[20] = *(uint32_u *)local_d0;
            sub_1424ba3d0(a2, local_108);
        }
        a1 = *(ptr_u *)&local_168[48];
        v54 = a1->f0x18_16;
    continue_b69:
        v53 = v53 + 1;
    } while (v53 < v54);
    return;
}
