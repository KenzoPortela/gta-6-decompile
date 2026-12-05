#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145506140.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/14023cb90.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14038b000.h"
#include "unsorted/141240160.h"
#include "unsorted/141240290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145285440.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145506140(struct s_145506140_0 *a1, void *a2)
{
    uint64_t v1, v2, v9, v15, v16, v27, v33, v34, v40, v43, v44, v51, v57, v58, v64, v65, v69, v75, v76;
    struct s_145506140_34 *v3;
    struct s_145506140_35 *v4, *v11;
    uint32_t v5, v6, v10, v17, v18, v19, v22, v24, v28, v35, v36, v37, v39, v41, v47, v48, v52, v59, v60,
        v61, v62, v63, v68, v71, v72, v74;
    void *v7, *v8, *v13, *v14, *v20, *v21, *v25, *v26, *v31, *v32, *v38, *v42, *v49, *v50, *v55, *v56,
        *v73;
    int32_t v12, v30, v54;
    struct s_145506140_36 *v23;
    struct s_145506140_37 *v29;
    struct s_145506140_39 *v45;
    struct s_145506140_40 *v46, *v53;
    struct s_145506140_41 *v66;
    uint16_t v67;
    struct s_145506140_43 *v70;
    uint8_t local_1cd8[48];
    uint8_t local_1ca8[16];
    uint8_t local_1c90[8];
    uint8_t local_1c84[12];
    uint8_t local_1c78[16];
    uint8_t local_1470[8];
    uint8_t local_1068[8];
    uint64_t local_860;

    __chkstk();
    *(uint64_u *)local_1068 = 256;
    *(uint128_t *)local_1ca8 = 0;
    sub_144fd9dd0(&local_860, sub_14023cb90());
    v1 = sub_144d9c140(8, 2048);
    v2 = local_860;
    *(uint64_u *)&local_1ca8[8] = v1;
    *(uint32_u *)local_1ca8 = 256;
    sub_144fd9d80(v2);
    local_860 = 512;
    *(uint64_u *)local_1470 = 256;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)&g_14a922f28;
    *(ptr_u *)&local_1c84[4] = a2;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = a1->f0x0_32;
        if (v5 == 0) {
            v4 = NULL;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v6 = v3->f0x14_32;
                if (v6 == 0) {
                    v4 = NULL;
                    goto L_b21;
                }
                v7 = (void *)v3->f0x18_64;
                v8 = *(ptr_u *)&g_14ab83ec0;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v7 + v9);
                    v11 = v8 + v10;
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                    v9 = v9 + 4;
                    if ((uint64_t)v6 << 2 == v9) {
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            } else {
                v12 = v3->f0x14_32 - 1;
                if (v12 < 0) {
                    v4 = NULL;
                    goto L_b21;
                }
                v13 = (void *)v3->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                    v11 = v14 + v18;
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v5) break;
                    if (v19 > v5) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            }
            if (v11 == NULL) {
                v4 = NULL;
            } else {
                v4 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    }
L_b21:
    sub_1452891d0(v4, a1);
    v20 = (void *)a1 + 72;
    do {
        v21 = v20 - 8;
        v22 = *(uint32_u *)v21;
        if (v22 == 0) goto continue_b23;
        v23 = *(ptr_u *)&g_14a922f28;
        if (v23 == NULL) goto continue_b23;
        if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
            v24 = v23->f0x14_32;
            if (v24 == 0) goto continue_b23;
            v25 = (void *)v23->f0x18_64;
            v26 = *(ptr_u *)&g_14ab83ec0;
            v27 = 0;
            for (;;) {
                v28 = *(uint32_u *)(v25 + v27);
                v29 = v26 + v28;
                if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == v22) break;
                v27 = v27 + 4;
                if ((uint64_t)v24 << 2 == v27) goto continue_b23;
            }
        } else {
            v30 = v23->f0x14_32 - 1;
            if (v30 < 0) goto continue_b23;
            v31 = (void *)v23->f0x18_64;
            v32 = *(ptr_u *)&g_14ab83ec0;
            v33 = 0;
            v34 = (uint32_t)v30;
            for (;;) {
                v35 = (uint32_t)(v33 + v34) >> 1;
                v36 = *(uint32_u *)(v31 + ((uint64_t)v35 << 2));
                v29 = v32 + v36;
                v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                if (v37 == v22) break;
                if (v37 > v22) {
                    v34 = v35 - 1;
                } else {
                    v33 = v35 + 1;
                }
                if ((int32_t)v33 > (int32_t)v34) goto continue_b23;
            }
        }
        if (v29 != NULL && v29->f0x19_8 == 1) {
            sub_1412406c0(v29, local_1068, *(uint32_u *)(v20 - 4), &local_860, local_1470, local_1ca8);
        }
    continue_b23:
        v20 = v21;
    } while (v20 != a1);
    while (*(uint32_u *)&local_1ca8[4] != 0) {
        *(uint128_t *)local_1c78 = 0;
        sub_144fd9dd0(local_1c90, sub_14023cb90());
        if (*(uint32_u *)local_1c78 <= 255) {
            v38 = (void *)sub_144d9c140(8, 2048);
            v39 = *(uint32_u *)&local_1c78[4];
            if (v39 != 0) {
                memcpy(v38, *(uint64_u *)&local_1c78[8], (uint64_t)v39 << 3);
            }
            v40 = *(uint64_u *)&local_1c78[8];
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(ptr_u *)&local_1c78[8] = v38;
            *(uint32_u *)local_1c78 = 256;
        }
        sub_144fd9d80(*(uint64_u *)local_1c90);
        v41 = *(uint32_u *)&local_1ca8[4];
        if (v41 != 0) {
            v42 = *(ptr_u *)&local_1ca8[8];
            v43 = 0;
            do {
                sub_141240290(*(uint64_u *)(v42 + v43), local_1068, &local_860, local_1470, local_1c78);
                v43 = v43 + 8;
            } while ((uint64_t)v41 << 3 != v43);
        }
        sub_141240160(local_1ca8, local_1c78);
        *(uint32_u *)&local_1c78[4] = 0;
        v44 = *(uint64_u *)&local_1c78[8];
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    sub_140019da0(*(uint32_u *)(v4->f0x10_64 + 12), local_1c84);
    v45 = *(ptr_u *)&g_14a922f20;
    if (v45 == NULL) {
        v46 = NULL;
    } else {
        v47 = *(uint32_u *)local_1c84;
        if (v47 == 0) {
            v46 = NULL;
        } else {
            if (v45->f0x20_8 != 1 || v45->f0x21_8 == 1) {
                v48 = v45->f0x14_32;
                if (v48 == 0) {
                    v46 = NULL;
                    goto L_b75;
                }
                v49 = (void *)v45->f0x18_64;
                v50 = *(ptr_u *)&g_14ab83ec0;
                v51 = 0;
                for (;;) {
                    v52 = *(uint32_u *)(v49 + v51);
                    v53 = v50 + v52;
                    if (*(uint32_u *)((v52 != 0 ? (uint64_t)v53 : (uint64_t)v52) + 32) == v47) break;
                    v51 = v51 + 4;
                    if ((uint64_t)v48 << 2 == v51) {
                        v46 = NULL;
                        goto L_b75;
                    }
                }
            } else {
                v54 = v45->f0x14_32 - 1;
                if (v54 < 0) {
                    v46 = NULL;
                    goto L_b75;
                }
                v55 = (void *)v45->f0x18_64;
                v56 = *(ptr_u *)&g_14ab83ec0;
                v57 = 0;
                v58 = (uint32_t)v54;
                for (;;) {
                    v59 = (uint32_t)(v57 + v58) >> 1;
                    v60 = *(uint32_u *)(v55 + ((uint64_t)v59 << 2));
                    v53 = v56 + v60;
                    v61 = *(uint32_u *)((v60 != 0 ? (uint64_t)v53 : (uint64_t)v60) + 32);
                    if (v61 == v47) break;
                    if (v61 > v47) {
                        v58 = v59 - 1;
                    } else {
                        v57 = v59 + 1;
                    }
                    if ((int32_t)v57 > (int32_t)v58) {
                        v46 = NULL;
                        goto L_b75;
                    }
                }
            }
            if (v53 == NULL) {
                v46 = NULL;
            } else {
                v46 = v53->f0x19_8 != 0 ? v53 : NULL;
            }
        }
    }
L_b75:
    v62 = *(uint32_u *)&local_1068[4];
    if (v62 != 0) {
        v63 = *(uint32_u *)&local_1470[4];
        v64 = (uint64_t)local_1068;
        v65 = 0;
        do {
            v64 = v64 + 8;
            v66 = *(ptr_u *)v64;
            v67 = v66->f0x6c_16;
            if (v67 != 0xffff) {
                if (v46 == NULL) {
                    *(ptr_u *)(local_1cd8 + ((uint64_t)(uint32_t)v65 << 3) + 104) = v66;
                    v65 = (uint32_t)v65 + 1;
                    continue;
                }
                if (!((*(uint32_u *)((void *)v46 + ((uint64_t)((uint32_t)v67 >> 5) << 2) + 120) >> ((uint32_t)v67 & 0x1f)) & 1)) {
                    *(ptr_u *)(local_1cd8 + ((uint64_t)(uint32_t)v65 << 3) + 104) = v66;
                    v65 = (uint32_t)v65 + 1;
                    continue;
                }
            }
            sub_140019da0(*(uint32_u *)(v66->f0x10_64 + 12), local_1c90);
            if (v63 == 0) continue;
            v68 = *(uint32_u *)local_1c90;
            v69 = 0;
            while (*(uint32_u *)(local_1cd8 + v69 + 2160) != v68) {
                v69 = v69 + 4;
                if ((uint64_t)v63 << 2 == v69) goto continue_b78;
            }
            *(ptr_u *)(local_1cd8 + ((uint64_t)(uint32_t)v65 << 3) + 104) = v66;
            v65 = (uint32_t)v65 + 1;
        continue_b78:;
        } while (v64 != (uint64_t)local_1cd8 + ((uint64_t)v62 << 3) + 3184);
        if ((uint32_t)v65 != 0) {
            v70 = *(ptr_u *)&local_1c84[4];
            v71 = v70->f0x4_32;
            v72 = v71 + v65;
            if (v71 >= v72 || v70->f0x0_32 >= v72) {
                v73 = (void *)v70->f0x8_64;
            } else {
                v73 = (void *)sub_144d9c140(8, (uint64_t)v72 << 3);
                v74 = v70->f0x4_32;
                if (v74 != 0) {
                    memcpy(v73, v70->f0x8_64, (uint64_t)v74 << 3);
                }
                v75 = v70->f0x8_64;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                v70->f0x8_64 = (uint64_t)v73;
                v70->f0x0_32 = v72;
            }
            v70->f0x4_32 = v72;
            memcpy(v73 + ((uint64_t)v71 << 3), &local_1c78[8], (uint64_t)(uint32_t)v65 << 3);
        }
    }
    *(uint32_u *)&local_1ca8[4] = 0;
    v76 = *(uint64_u *)&local_1ca8[8];
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    return;
}
