#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d7b90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140f3de40.h"
#include "unsorted/140f3f7e0.h"
#include "unsorted/140f3f8d0.h"
#include "unsorted/140f3fa20.h"
#include "unsorted/141240290.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/142092e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145285440.h"
#include "unsorted/145289d30.h"
#include "unsorted/145647140.h"

void sub_1454d7b90(struct s_1454d7b90_0 *a1, struct s_1454d7b90_1 *a2)
{
    uint32_t v1, v2, v4, v8, v15, v16, v17, v23, v24, v28, v31, v34, v36, v37, v38, v41, v42, v45, v48,
        v52, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_1454d7b90_36 *v3;
    void *v5, *v6, *v11, *v12, *v26, *v27, *v32, *v33, *v49, *v50, *v55, *v56;
    uint64_t v7, v13, v14, v19, v20, v29, v30, v35, v39, v40, v43, v44, v46, v51, v57, v58, v69, v70,
        v71, v72;
    struct s_1454d7b90_37 *v9;
    int32_t v10, v54;
    struct s_141a1fce0_0 *v18;
    struct s_1454d7b90_41 *v21;
    struct s_1454d7b90_42 *v22;
    struct s_1454d7b90_32 *v25;
    struct s_1454d7b90_33 *v47;
    struct s_1454d7b90_34 *v53;
    struct s_1454d7b90_40 *v68;
    uint8_t local_1668[48];
    uint8_t local_1638[16];
    uint8_t local_1620[8];
    uint32_t local_1618;
    uint8_t local_15d8[8];
    uint8_t local_15d0[384];
    uint8_t local_1450[8];
    uint8_t local_1448[2048];
    uint64_t local_c48;
    uint64_t local_840;

    __chkstk();
    a1->f0x6b0_16 = 0;
    a1->f0x6b2_8 = a1->f0x6b2_8 & 0x80;
    local_840 = 512;
    *(uint64_u *)local_1620 = 16;
    *(uint64_u *)local_1450 = 256;
    local_c48 = 256;
    *(uint128_t *)local_1638 = 0;
    v1 = a1->f0xf8_32;
    if (v1 == 0) {
        v2 = a1->f0x140_32;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14a922f18;
            if (v3 != NULL) {
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v4 = v3->f0x14_32;
                    if (v4 == 0) goto L_b65;
                    v5 = (void *)v3->f0x18_64;
                    v6 = *(ptr_u *)&g_14ab83ec0;
                    v7 = 0;
                    for (;;) {
                        v8 = *(uint32_u *)(v5 + v7);
                        v9 = v6 + v8;
                        if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
                        v7 = v7 + 4;
                        if ((uint64_t)v4 << 2 == v7) goto L_b65;
                    }
                } else {
                    v10 = v3->f0x14_32 - 1;
                    if (v10 < 0) goto L_b65;
                    v11 = (void *)v3->f0x18_64;
                    v12 = *(ptr_u *)&g_14ab83ec0;
                    v13 = 0;
                    v14 = (uint32_t)v10;
                    for (;;) {
                        v15 = (uint32_t)(v13 + v14) >> 1;
                        v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                        v9 = v12 + v16;
                        v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                        if (v17 == v2) break;
                        if (v17 > v2) {
                            v14 = v15 - 1;
                        } else {
                            v13 = v15 + 1;
                        }
                        if ((int32_t)v13 > (int32_t)v14) goto L_b65;
                    }
                }
                if (v9 != NULL) {
                    if (v9->f0x19_8 == 1) {
                        if (a1->f0x149_8 == 0) {
                            v18 = *(ptr_u *)&g_14ab83eb8;
                            v19 = 0;
                            v20 = 0;
                            for (;;) {
                                v21 = (struct s_1454d7b90_41 *)sub_1403744e0(v9->f0x10_64);
                                if (v19 >= v21->f0x4_32) break;
                                if (v18 == NULL) goto continue_b80;
                                v22 = (struct s_1454d7b90_42 *)sub_141a1fce0(v18, *(uint32_u *)(v21->f0x8_64 + (v19 << 2)));
                                if (v22 != NULL && v22->f0x19_8 == 1) {
                                    v23 = v20 + 1;
                                    *(uint32_u *)&local_1450[4] = v23;
                                    *(ptr_u *)(local_1668 + ((uint64_t)(uint32_t)v20 << 3) + 544) = v22;
                                    v20 = v23;
                                }
                            continue_b80:
                                if (v19 == 255) break;
                                v19 = v19 + 1;
                            }
                        }
                        v24 = *(uint32_u *)(v9->f0x10_64 + 20);
                        sub_140019da0(v24, local_15d8);
                        if (*(uint32_u *)local_15d8 != 0) {
                            sub_140019da0(v24, &local_1618);
                            *(uint32_u *)&local_1620[4] = 1;
                            goto L_b31;
                        }
                    }
                }
            }
        }
    } else {
        v25 = *(ptr_u *)&g_14a922f28;
        if (v25->f0x20_8 != 1 || v25->f0x21_8 == 1) {
            v26 = (void *)v25->f0x18_64;
            v27 = *(ptr_u *)&g_14ab83ec0;
            v28 = *(uint32_u *)v26;
            v29 = (uint64_t)v27 + v28;
            if (*(uint32_u *)((v28 != 0 ? v29 : (uint64_t)v28) + 32) != v1) {
                v30 = 4;
                do {
                    v31 = *(uint32_u *)(v26 + v30);
                    v29 = (uint64_t)v27 + v31;
                    v30 = v30 + 4;
                } while (*(uint32_u *)((v31 != 0 ? v29 : (uint64_t)v31) + 32) != v1);
            }
        } else {
            v32 = (void *)v25->f0x18_64;
            v33 = *(ptr_u *)&g_14ab83ec0;
            v34 = v25->f0x14_32 - 1;
            v35 = v34 >> 1;
            v36 = *(uint32_u *)(v32 + (v35 << 2));
            v29 = (uint64_t)v33 + v36;
            v37 = *(uint32_u *)((v36 != 0 ? v29 : (uint64_t)v36) + 32);
            v38 = v37;
            v39 = 0;
            v40 = v34;
            while (v38 != v1) {
                if (v38 > v1) {
                    v40 = (uint32_t)v35 - 1;
                } else {
                    v39 = (uint32_t)v35 + 1;
                }
                v35 = (uint32_t)(v39 + v40) >> 1;
                v41 = *(uint32_u *)(v32 + (v35 << 2));
                v29 = (uint64_t)v33 + v41;
                v42 = *(uint32_u *)((v41 != 0 ? v29 : (uint64_t)v41) + 32);
                v38 = v42;
            }
        }
        a1->f0xfc_32 = (uint32_t)sub_1452891d0(*(uint8_t *)(v29 + 25) == 0 ? 0 : v29, (void *)a1 + 248);
        v43 = 320;
        v44 = 0;
        for (;;) {
            v45 = *(uint32_u *)((void *)a1 + v43 - 8);
            v46 = v43 - 8;
            if (v45 == 0) goto continue_b8;
            v47 = *(ptr_u *)&g_14a922f28;
            if (v47 == NULL) goto continue_b8;
            if (v47->f0x20_8 != 1 || v47->f0x21_8 == 1) {
                v48 = v47->f0x14_32;
                if (v48 == 0) goto continue_b8;
                v49 = (void *)v47->f0x18_64;
                v50 = *(ptr_u *)&g_14ab83ec0;
                v51 = 0;
                for (;;) {
                    v52 = *(uint32_u *)(v49 + v51);
                    v53 = v50 + v52;
                    if (*(uint32_u *)((v52 != 0 ? (uint64_t)v53 : (uint64_t)v52) + 32) == v45) break;
                    v51 = v51 + 4;
                    if ((uint64_t)v48 << 2 == v51) goto continue_b8;
                }
            } else {
                v54 = v47->f0x14_32 - 1;
                if (v54 < 0) goto continue_b8;
                v55 = (void *)v47->f0x18_64;
                v56 = *(ptr_u *)&g_14ab83ec0;
                v57 = 0;
                v58 = (uint32_t)v54;
                for (;;) {
                    v59 = (uint32_t)(v57 + v58) >> 1;
                    v60 = *(uint32_u *)(v55 + ((uint64_t)v59 << 2));
                    v53 = v56 + v60;
                    v61 = *(uint32_u *)((v60 != 0 ? (uint64_t)v53 : (uint64_t)v60) + 32);
                    if (v61 == v45) break;
                    if (v61 > v45) {
                        v58 = v59 - 1;
                    } else {
                        v57 = v59 + 1;
                    }
                    if ((int32_t)v57 > (int32_t)v58) goto continue_b8;
                }
            }
            if (v53 == NULL || v53->f0x19_8 != 1) goto continue_b8;
            if (a1->f0x149_8 == 0) {
                v62 = a1->f0xfc_32;
                *(uint32_u *)((void *)a1 + v46 + 4) = v62;
                sub_1412406c0(v53, local_1450, v62, &local_840, &local_c48, local_1638);
            }
            v63 = *(uint32_u *)(v53->f0x10_64 + 16);
            sub_140019da0(v63, local_15d8);
            if (*(uint32_u *)local_15d8 != 0) {
                sub_140019da0(v63, local_15d8);
                v64 = *(uint32_u *)local_15d8;
                v65 = v44 + 1;
                *(uint32_u *)&local_1620[4] = v65;
                *(uint32_u *)(local_1668 + ((uint64_t)(uint32_t)v44 << 2) + 80) = v64;
                v44 = v65;
            }
        continue_b8:
            if (v43 != 256) {
                v43 = v46;
            } else {
                break;
            }
        }
        if ((uint32_t)v44 != 0) goto L_b31;
    }
L_b65:
    v66 = *(uint32_u *)(sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16) + 8);
    *(uint32_u *)&local_1620[4] = 1;
    local_1618 = v66;
L_b31:
    if (a1->f0x149_8 == 0) {
        a1->f0x164_32 = 0;
        v67 = *(uint32_u *)&local_1450[4];
        if (v67 != 0) {
            sub_142092e00((void *)a1 + 352, v67);
            memcpy(a1->f0x168_64, local_1448, (uint64_t)v67 << 3);
            a1->f0x164_32 = v67;
        }
    }
    sub_140f3fa20(a1->f0x5f0_8, (void *)a1 + 352, local_1620, (void *)a1 + 1712);
    if (a1->f0x149_8 == 0) {
        v68 = (struct s_1454d7b90_40 *)sub_144e91330(a2);
        if (v68 == NULL) {
            v69 = 0;
        } else {
            v69 = v68->f0x18_64;
        }
        *(uint64_u *)local_15d8 = v69;
        v70 = (uint64_t)local_15d8;
        v71 = 1;
    } else {
        *(uint64_u *)local_15d8 = 48;
        sub_140f3f7e0(a1->f0x150_64, local_15d8);
        v70 = (uint64_t)local_15d0;
        v71 = *(uint32_u *)&local_15d8[4];
    }
    sub_140f3f8d0(a1, local_1620, v70, v71);
    *(uint32_u *)&local_1638[4] = 0;
    v72 = *(uint64_u *)&local_1638[8];
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    return;
}
