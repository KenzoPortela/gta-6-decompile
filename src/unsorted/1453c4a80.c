#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c4a80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14006e840.h"
#include "unsorted/140217360.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/14078c520.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140d660f0.h"
#include "unsorted/144ed5c40.h"
#include "unsorted/144ed5c60.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145305070.h"

void sub_1453c4a80(struct s_1453c4a80_0 *a1, struct s_1453c4a80_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    int32_t v1, v5, v23, v32;
    uint64_t v2, v9, v29, v31, v36, v38, v48, v49, v50, v51;
    int8_t v3;
    uint32_t v4, v8, v12, v16, v22, v27, v28, v34, v37, v39, v41, v43, v44, v46, v47, v53, v55, v56, v57,
        v58, v59;
    struct s_1453c4a80_32 *v6;
    struct s_1453c4a80_33 *v7;
    uint16_t v10, v13;
    void *v11, *v18, *v21, *v25, *v26, *v33, *v42, *v45, *v52;
    struct s_1453c4a80_35 *v14;
    uint8_t v15;
    struct s_1453c4a80_36 *v17;
    struct s_1453c4a80_37 *v19;
    struct s_1453c4a80_38 *v20;
    struct s_1453c4a80_39 *v24;
    int64_t v30;
    struct s_1453c4a80_40 *v35;
    struct s_1453c4a80_44 *v40;
    struct s_1453c4a80_42 *v54;
    uint8_t local_9d;
    uint8_t local_9c[8];
    uint8_t local_94[44];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    *(ptr_u *)&local_94[20] = a4;
    sub_14078ccd0(a1);
    *(uint64_u *)&local_94[28] = a3;
    if (a3 == 0) {
        return;
    }
    a1->f0x0_64 = (uint64_t)a2;
    v1 = a2->f0x2c_32;
    if (v1 > 16) {
        return;
    }
    if ((int32_t)a2->f0x3c_32 > 36) {
        return;
    }
    v2 = *(uint64_u *)&local_94[20];
    *(ptr_u *)&local_94[4] = a1;
    local_9d = (v2 != 0) & a5;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = v3;
        if ((int32_t)v4 <= v5) break;
        v6 = (struct s_1453c4a80_32 *)sub_145305190(v4, a2->f0x30_64, (uint32_t)v5);
        if (v6 == NULL) goto continue_b14;
        v7 = *(ptr_u *)&local_94[4];
        if ((uint8_t)sub_14078cbf0(v7->f0x840_32, v7->f0x848_64, v6->f0x20_32) == 0) goto continue_b14;
        v8 = *(uint32_u *)(v6->f0x10_64 + 16);
        sub_140019da0(v8, local_4c);
        v9 = sub_14078cbb0(*(uint32_u *)local_4c, *(uint64_u *)&local_94[28]);
        v10 = v9;
        sub_140019da0(v8, local_9c);
        if ((uint16_t)v9 == 0xffff && *(uint32_u *)local_9c != 0) {
            if (local_9d == 0) {
                v10 = a5 != 0 ? 0xffffffff : (uint32_t)v9;
            } else {
                sub_140019da0(v8, &local_50);
                v11 = *(ptr_u *)&local_94[20];
                v12 = local_50;
                if ((uint8_t)VCALL(v11, 81)(v11, &local_50)   == 0) {
                    v13 = 0xffff;
                } else {
                    sub_14006e840(VCALL(v11, 21)(v11), local_9c, v12);
                    if (*(uint8_t *)local_9c != 0) {
                        v13 = *(uint32_u *)&local_9c[4];
                    } else {
                        v13 = 0xffff;
                    }
                }
                v10 = v13;
                a2 = *(ptr_u *)*(uint64_u *)&local_94[4];
            }
        }
        v14 = *(ptr_u *)&local_94[4];
        v15 = v14->f0x83d_8;
        *(uint16_u *)((void *)v14 + ((uint64_t)v15 << 1) + 2024) = v10;
        v16 = a2->f0x2c_32;
        v17 = (struct s_1453c4a80_36 *)sub_1451ede60(v16, a2->f0x30_64, (uint32_t)v5);
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            v18 = (void *)v17->f0x10_64;
        }
        v19 = *(ptr_u *)&local_94[4];
        if ((uint8_t)sub_140970500(v19, v18, v15) != 0 || v10 != 0xffff) {
            *(uint8_t *)((void *)v19 + v15 + 2092) = v3;
            v19->f0x83d_8 = v19->f0x83d_8 + 1;
            v4 = a2->f0x2c_32;
        } else {
            v4 = v16;
        }
    continue_b14:
        v3 = v3 + 1;
    }
    v20 = *(ptr_u *)&local_94[4];
    v21 = (void *)v20 + 8;
    *(ptr_u *)&local_4c[4] = v21;
    v22 = 0;
    for (;;) {
        if (v22 > 35) break;
        v23 = a2->f0x3c_32;
        if (v23 <= (int32_t)v22) break;
        v24 = (struct s_1453c4a80_39 *)sub_144ed5c40((uint32_t)v23, a2->f0x40_64, v22);
        if (v24 == NULL) goto continue_b46;
        v25 = v21 + (uint64_t)v20->f0x83c_8 * 56;
        v26 = v25 + 40;
        *(uint32_u *)v26 = 0;
        if ((uint8_t)sub_14078cbf0(v20->f0x850_32, v20->f0x858_64, v24->f0x20_32) == 0) goto continue_b46;
        *(ptr_u *)&local_94[12] = v24;
        v27 = 0;
        for (;;) {
        continue_b25:
            v28 = a2->f0x3c_32;
            v29 = a2->f0x40_64;
            v30 = v22;
            if ((int32_t)v27 >= (int32_t)sub_1453c5110(v28, v29, v22)) break;
            *(uint32_u *)&local_94[36] = v22;
            v31 = sub_14078cb40(v28, v29, v22, v27);
            if (v31 == 0) {
                v22 = *(uint32_u *)&local_94[36];
                v27 = v27 + 1;
                v21 = *(ptr_u *)&local_4c[4];
            } else {
                v32 = a2->f0x2c_32;
                v33 = (void *)v20->f0x848_64;
                *(uint32_u *)&local_94[40] = v20->f0x840_32;
                v34 = 0;
                for (;;) {
                    if ((uint32_t)(~(v32 >> 31) & v32) == v34) break;
                    v35 = (struct s_1453c4a80_40 *)sub_145305190((uint32_t)v32, a2->f0x30_64, v34);
                    if ((uint64_t)v35 != v31) goto continue_b30;
                    if ((uint8_t)sub_14078cbf0(*(uint32_u *)&local_94[40], v33, v35->f0x20_32) == 0) goto continue_b30;
                    v36 = sub_1453c5130(*(uint64_u *)&local_94[4], v34);
                    if ((uint32_t)v36 == -1) goto continue_b30;
                    sub_14078cb30(v25, (uint32_t)v36);
                    v20 = *(ptr_u *)&local_94[4];
                    a2 = (struct s_1453c4a80_1 *)v20->f0x0_64;
                    v22 = *(uint32_u *)&local_94[36];
                    v27 = v27 + 1;
                    v21 = *(ptr_u *)&local_4c[4];
                    goto continue_b25;
                continue_b30:
                    v34 = v34 + 1;
                }
                v20 = *(ptr_u *)&local_94[4];
                v22 = *(uint32_u *)&local_94[36];
                v27 = v27 + 1;
                v21 = *(ptr_u *)&local_4c[4];
            }
        }
        v37 = *(uint32_u *)v26;
        if (v37 != 1) {
            if (v37 != 0) {
                *(uint32_u *)(v25 + 44) = 1;
                v38 = (uint64_t)local_94;
            } else {
                if ((uint32_t)sub_1453c5110(v28, v29, v22) != 0) goto continue_b46;
                v38 = (uint64_t)local_94;
            }
        } else {
            *(uint32_u *)local_9c = 0xffffffff;
            *(uint32_u *)local_94 = 0xffffffff;
            sub_14078cd10(v20, a2, *(uint32_u *)v25, local_9c, local_94);
            *(uint32_u *)(v25 + 44) = 0;
            v39 = *(uint32_u *)local_94;
            sub_14078cb90(v25, *(uint32_u *)local_9c, v39);
            v38 = (uint64_t)local_94;
            v30 = v39;
        }
        if (local_9d != 0) {
            v40 = *(ptr_u *)(*(uint64_u *)&local_94[12] + 16);
            v41 = v40->f0x10_32;
            sub_140019da0(v41, v38);
            if (*(uint32_u *)local_94 != 0) {
                sub_140019da0(v41, &local_54);
                v42 = *(ptr_u *)&local_94[20];
                v43 = local_54;
                if ((uint8_t)VCALL(v42, 81)(v42, &local_54, v30)   == 0) {
                    v44 = 0xffffffff;
                } else {
                    sub_14006e840(VCALL(v42, 21)(v42), local_9c, v43);
                    if (*(uint8_t *)local_9c == 0) {
                        v44 = 0xffffffff;
                    } else {
                        v44 = *(uint32_u *)&local_9c[4];
                    }
                }
                v40 = *(ptr_u *)(*(uint64_u *)&local_94[12] + 16);
            } else {
                v44 = 0xffffffff;
            }
            sub_140019da0(v40->f0x14_32, v38);
            if (*(uint32_u *)local_94 != 0) {
                sub_140019da0(v40->f0x14_32, &local_58);
                v45 = *(ptr_u *)&local_94[20];
                v46 = local_58;
                if ((uint8_t)VCALL(v45, 81)(v45, &local_58)   == 0) {
                    v47 = 0xffffffff;
                } else {
                    sub_14006e840(VCALL(v45, 21)(v45), local_9c, v46);
                    if (*(uint8_t *)local_9c == 0) {
                        v47 = 0xffffffff;
                    } else {
                        v47 = *(uint32_u *)&local_9c[4];
                    }
                }
                v40 = *(ptr_u *)(*(uint64_u *)&local_94[12] + 16);
            } else {
                v47 = 0xffffffff;
            }
            sub_140019da0(v40->f0x18_32, v38);
            if (*(uint32_u *)local_94 == 0) {
                v48 = 0xffffffff;
                v49 = v20->f0x83c_8;
                v50 = v44;
                v51 = v47;
            } else {
                sub_140019da0(v40->f0x18_32, &local_5c);
                v52 = *(ptr_u *)&local_94[20];
                v53 = local_5c;
                if ((uint8_t)VCALL(v52, 81)(v52, &local_5c)   == 0) {
                    v48 = 0xffffffff;
                    v49 = v20->f0x83c_8;
                    v50 = v44;
                    v51 = v47;
                } else {
                    sub_14006e840(VCALL(v52, 21)(v52), local_9c, v53);
                    if (*(uint8_t *)local_9c == 0) {
                        v48 = 0xffffffff;
                        v49 = v20->f0x83c_8;
                        v50 = v44;
                        v51 = v47;
                    } else {
                        v48 = *(uint32_u *)&local_9c[4];
                        v49 = v20->f0x83c_8;
                        v50 = v44;
                        v51 = v47;
                    }
                }
            }
        } else {
            v54 = *(ptr_u *)(*(uint64_u *)&local_94[12] + 16);
            v55 = v54->f0x10_32;
            sub_140019da0(v55, local_9c);
            if (*(uint32_u *)local_9c == 0) {
                v56 = 0xffffffff;
            } else {
                sub_140019da0(v55, &local_60);
                v56 = (uint32_t)sub_14078cbb0(local_60, *(uint64_u *)&local_94[28]);
            }
            v57 = v54->f0x14_32;
            sub_140019da0(v57, local_9c);
            if (*(uint32_u *)local_9c != 0) {
                sub_140019da0(v57, &local_64);
                v58 = (uint32_t)sub_14078cbb0(local_64, *(uint64_u *)&local_94[28]);
            } else {
                v58 = 0xffffffff;
            }
            v59 = v54->f0x18_32;
            sub_140019da0(v59, local_9c);
            if (*(uint32_u *)local_9c == 0) {
                v48 = 0xffffffff;
                v49 = v20->f0x83c_8;
                v50 = v56;
                v51 = v58;
            } else {
                sub_140019da0(v59, &local_68);
                v48 = (uint32_t)sub_14078cbb0(local_68, *(uint64_u *)&local_94[28]);
                v49 = v20->f0x83c_8;
                v50 = v56;
                v51 = v58;
            }
        }
        sub_14078cb20(v21 + v49 * 56, v50, v51, v48);
        *(uint8_t *)((void *)v20 + v20->f0x83c_8 + 2056) = v22;
        v20->f0x83c_8 = v20->f0x83c_8 + 1;
        a2 = (struct s_1453c4a80_1 *)v20->f0x0_64;
    continue_b46:
        v22 = v22 + 1;
    }
    return;
}

int32_t sub_1453c5110(int32_t a1, uint64_t a2, int32_t a3)
{
    struct s_1453c5110_32 *v1;
    uint32_t v2;

    v1 = (struct s_1453c5110_32 *)sub_144ed5c60((uint32_t)a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32;
    }
    return v2;
}

int32_t sub_1453c5130(struct s_1453c5130_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == -1 || a2 > 15) {
        return 0xffffffff;
    }
    v1 = a1->f0x83d_8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(int8_t *)((void *)a1 + v2 + 2092) != a2) {
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}
