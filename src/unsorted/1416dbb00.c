#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416dbb00.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002dea0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140093d90.h"
#include "unsorted/1400bb160.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401e54c0.h"
#include "unsorted/1401efca0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/141319fb0.h"
#include "unsorted/141363ea0.h"
#include "unsorted/1413b84c0.h"
#include "unsorted/141606300.h"
#include "unsorted/1416ae6c0.h"
#include "unsorted/141f6fac0.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fbbe40.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450df6c0.h"

void sub_1416dbb00(struct s_1416dbb00_0 *a1)
{
    struct s_1416dbb00_33 *v1, *v15;
    void *v2, *v11, *v16, *v21, *v23, *v48, *v53;
    uint64_t v3, v4, v6, v9, v12, v18, v20, v24, v29, v30, v31, v36, v39, v40, v47, v49, v51, v52, v55,
        v57, v58;
    uint32_t v5, v7, v8, v10, v17, v22, v26, v27, v28, v35, v37, v38, v54;
    struct s_1416dbb00_34 *v13, *v14;
    struct s_1416dbb00_35 *v19, *v33;
    struct s_1416dbb00_36 *v25;
    bool v32, v41;
    struct s_1416dbb00_37 *v34;
    uint8_t v42;
    struct s_1416dbb00_39 *v43;
    uint16_t v44;
    int32_t v45, v46, v50;
    struct s_1416dbb00_38 *v56;
    uint64_t local_48;

    if (*(uint8_t *)(a1->f0x188_64 + 193) != 1) {
        return;
    }
    v1 = (struct s_1416dbb00_33 *)a1->f0x1b8_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 == 0) {
            v2 = (void *)v1->f0x8_64;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                sub_144fefc30(v1->f0x8_64 + v3);
                v5 = v1->f0x4_32;
                v4 = v4 + 1;
                v3 = v3 + 4;
            } while (v4 < v5);
            v2 = (void *)v1->f0x8_64;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 2;
                do {
                    sub_144fefc30(v2);
                    v2 = v2 + 4;
                    v6 = v6 - 4;
                } while (v6 != 0);
                v2 = (void *)v1->f0x8_64;
            }
        }
        v1->f0x4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v1->f0x8_64 = 0;
        v1->f0x0_32 = 0;
        v7 = a1->f0x1c8_32;
        if (v7 != 0) {
            v8 = a1->f0x1d0_32;
            if (v8 != 0) {
                v9 = 0;
                v10 = v8;
                do {
                    v11 = (void *)a1->f0x1c0_64;
                    v12 = v9 << 3;
                    v13 = *(ptr_u *)(v11 + v12);
                    if (v13 == NULL) goto continue_b13;
                    do {
                        v14 = (struct s_1416dbb00_34 *)v13->f0x8_64;
                        sub_144d9c130(v13);
                        v10 = v10 - 1;
                        v13 = v14;
                    } while (v13 != NULL);
                    v11 = (void *)a1->f0x1c0_64;
                continue_b13:
                    *(uint64_u *)(v11 + v12) = 0;
                    v9 = v9 + 1;
                } while (v9 < v7 && v10 != 0);
            }
        }
        a1->f0x1d0_32 = 0;
        v15 = (struct s_1416dbb00_33 *)a1->f0x1b8_64;
        if (v15 != NULL) {
            sub_1416dc0a0(v15);
            sub_144d9c130(v15);
        }
        a1->f0x1b8_64 = 0;
    }
    sub_1416dc480(a1);
    sub_1416dc590(a1, 1);
    v16 = (void *)a1->f0x148_64;
    v17 = a1->f0x144_32;
    if (v17 != 0) {
        v18 = 0;
        do {
            sub_1416dc430(*(uint64_u *)(v16 + v18));
            v18 = v18 + 8;
        } while ((uint64_t)v17 << 3 != v18);
        v16 = (void *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x148_64 = 0;
    a1->f0x140_32 = 0;
    v19 = (struct s_1416dbb00_35 *)a1->f0x190_64;
    if (v19 != NULL) {
        v19->f0xc4_32 = 0;
        v20 = v19->f0xc8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v19->f0xc8_64 = 0;
        v19->f0xc0_32 = 0;
        v21 = (void *)a1->f0x138_64;
        v22 = a1->f0x134_32;
        if (v22 != 0) {
            local_48 = (uint64_t)a1;
            v23 = v21;
            do {
                v24 = *(uint64_u *)v23;
                if (v24 == 0) goto continue_b29;
                v25 = *(ptr_u *)&g_148420810;
                v26 = (v24 - v25->f0x0_64) / v25->f0x8_32;
                v27 = ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0x7f000000) | v26) + 0x1000000;
                v28 = (v27 & 0x7f000000) != 0 ? v27 : (v26 & 0xffffff) | 0x1000000;
                v29 = v25->f0x20_64;
                v25->f0x10_32 = v25->f0x10_32 - 1;
                v30 = v28 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v25->f0x28_64 + (v30 << 2)) = ((uint32_t)v29 & 0xffffff) | (v28 & 0x7f000000);
                    v31 = v25->f0x20_64;
                    v32 = v29 == v31;
                    v25->f0x20_64 = v32 ? ((v29 & 0xffffffff00000000) + 0x100000000) | v30 : v31;
                    if (v29 != v31) {
                        v29 = v32 ? v29 : v31;
                    } else {
                        break;
                    }
                }
                if (v25->f0x18_64 != 0) {
                    sub_140189080(v25, v24);
                }
            continue_b29:
                v23 = v23 + 8;
            } while ((uint64_t)v23 != (uint64_t)v21 + ((uint64_t)v22 << 3));
            v21 = (void *)a1->f0x138_64;
        }
        a1->f0x134_32 = 0;
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        a1->f0x138_64 = 0;
        a1->f0x130_32 = 0;
        sub_1416dc190(*(uint64_u *)&g_149e52030, a1->f0x190_64);
        v33 = (struct s_1416dbb00_35 *)a1->f0x190_64;
        if (v33 != NULL) {
            sub_1416dc6e0(v33);
            v34 = *(ptr_u *)&g_148562618;
            v35 = ((uint64_t)v33 - v34->f0x0_64) / v34->f0x8_32;
            v36 = v34->f0x20_64;
            v37 = ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0x7f000000) | v35) + 0x1000000;
            v38 = (v37 & 0x7f000000) != 0 ? v37 : (v35 & 0xffffff) | 0x1000000;
            v34->f0x10_32 = v34->f0x10_32 - 1;
            v39 = v38 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v34->f0x28_64 + (v39 << 2)) = ((uint32_t)v36 & 0xffffff) | (v38 & 0x7f000000);
                v40 = v34->f0x20_64;
                v41 = v36 == v40;
                v34->f0x20_64 = v41 ? ((v36 & 0xffffffff00000000) + 0x100000000) | v39 : v40;
                if (v36 != v40) {
                    v36 = v41 ? v36 : v40;
                } else {
                    break;
                }
            }
            if (v34->f0x18_64 != 0) {
                sub_140189080(v34, v33);
            }
        }
        a1->f0x190_64 = 0;
    }
    v42 = a1->f0x3fd_8;
    if ((v42 & 2) != 0) {
        v43 = *(ptr_u *)&g_149e576c8;
        v44 = (a1->f0x188_64 - v43->f0x0_64) / v43->f0x8_32;
        v45 = *(uint32_u *)&g_147528e68;
        if (v45 < 1) {
            v46 = 0xffffffff;
        } else {
            v47 = (int64_t)v45 << 1;
            v48 = (void *)g_147528e48;
            v49 = v47;
            while (*(uint16_u *)v48 != v44) {
                if (v49 == 2) {
                    v46 = 0xffffffff;
                    goto L_b63;
                }
                v48 = v48 + 2;
                v49 = v49 - 2;
            }
            if ((uint64_t)v48 == v47 + (uint64_t)g_147528e48) {
                v46 = 0xffffffff;
            } else {
                v46 = (uint32_t)(((uint64_t)v48 + 0xfffffffeb8ad71b8) >> 1);
            }
        }
    L_b63:
        v50 = v45 - 1;
        if (v46 < v50) {
            v51 = v46;
            for (;;) {
                v52 = v51 << 1;
                v51 = v51 + 1;
                *(uint16_u *)(g_147528e48 + v52) = *(uint16_u *)(g_147528e4a + v52);
                if ((uint64_t)v50 == v51) break;
            }
        }
        *(uint32_u *)&g_147528e68 = v50;
        a1->f0x3fd_8 = v42 & 0xfd;
    }
    a1->f0x3fc_8 = a1->f0x3fc_8 & 0xef;
    v53 = (void *)a1->f0x1e0_64;
    v54 = a1->f0x1dc_32;
    if (v54 != 0) {
        v55 = 0;
        do {
            v56 = *(ptr_u *)(v53 + v55);
            if (v56 == NULL) goto continue_b45;
            sub_1416dc0a0((void *)v56 + 40);
            v56->f0x1c_32 = 0;
            v57 = v56->f0x20_64;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            v56->f0x18_32 = 0;
            v56->f0x20_64 = 0;
            v56->f0xc_32 = 0;
            v58 = v56->f0x10_64;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            sub_144d9c130(v56);
        continue_b45:
            v55 = v55 + 8;
        } while ((uint64_t)v54 << 3 != v55);
        v53 = (void *)a1->f0x1e0_64;
    }
    a1->f0x1dc_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    a1->f0x1e0_64 = 0;
    a1->f0x1d8_32 = 0;
    return;
}

void sub_1416dc0a0(struct s_1416dc0a0_0 *a1)
{
    uint64_t v1, v2, v5, v8, v9;
    uint32_t v3, v6;
    void *v4, *v7;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144fefc30(a1->f0x8_64 + v1);
            v3 = a1->f0x4_32;
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < v3);
        v4 = (void *)a1->f0x8_64;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 2;
            do {
                sub_144fefc30(v4);
                v4 = v4 + 4;
                v5 = v5 - 4;
            } while (v5 != 0);
            v4 = (void *)a1->f0x8_64;
        }
    } else {
        v4 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
        v6 = a1->f0x4_32;
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        if (v6 == 0) {
            a1->f0x4_32 = 0;
        } else {
            v7 = NULL;
            v8 = (uint64_t)v6 << 2;
            do {
                sub_144fefc30(v7);
                v7 = v7 + 4;
                v8 = v8 - 4;
            } while (v8 != 0);
            v9 = a1->f0x8_64;
            a1->f0x4_32 = 0;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    } else {
        a1->f0x4_32 = 0;
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1416dc190(struct s_1416dc190_0 *a1, struct s_1416dc190_1 *a2)
{
    struct s_1416dc190_32 *v1, *v3;
    void *v2;

    v1 = (struct s_1416dc190_32 *)a1->f0x28_64;
    if ((void *)v1 == a2) {
        a1->f0x28_64 = v1->f0x20_64;
        v2 = (void *)a2 + 32;
    } else {
        if (v1 == NULL) {
            a2->f0x31_8 = a2->f0x31_8 & 0xfd;
            sub_1416dc1f0(a2); return;
        }
        for (;;) {
            v3 = (struct s_1416dc190_32 *)v1->f0x20_64;
            if (((v3 != NULL) & ((void *)v3 != a2)) != 0) {
                v1 = v3;
            } else {
                break;
            }
        }
        if (v3 == NULL) {
            a2->f0x31_8 = a2->f0x31_8 & 0xfd;
            sub_1416dc1f0(a2); return;
        }
        v1->f0x20_64 = a2->f0x20_64;
        v2 = (void *)a2 + 32;
    }
    *(uint64_u *)v2 = 0;
    a2->f0x31_8 = a2->f0x31_8 & 0xfd;
    sub_1416dc1f0(a2); return;
}

void sub_1416dc1f0(struct s_1416dc200_0 *a1)
{
    sub_1416dc200(a1); return;
}

void sub_1416dc200(struct s_1416dc200_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x34_16;
    if (v1 != 0xffff) {
        sub_1416dc230(v1);
        a1->f0x34_16 = 0xffff;
    }
    return;
}

void sub_1416dc230(uint16_t a1)
{
    void *v1, *v7, *v10, *v12, *v13, *v14, *v16, *v18, *v20, *v22, *v24, *v26;
    uint64_t v2, v5, v6, v9, v27;
    uint32_t v3, v4, v8, v11, v15, v17, v19, v21, v23, v25;

    v1 = *(ptr_u *)&g_1477aeb58;
    v2 = a1;
    v3 = *(uint32_u *)&g_1477aeb60 - 1;
    *(uint16_u *)&g_1477aeb60 = v3;
    v4 = v3 & 0xffff;
    v5 = (uint64_t)v4 << 3;
    v6 = v2 << 3;
    *(uint64_u *)(v1 + v6) = *(uint64_u *)(v1 + v5);
    v7 = *(ptr_u *)&g_1477aeb68;
    v8 = *(uint32_u *)&g_1477aeb70 - 1;
    *(uint16_u *)&g_1477aeb70 = v8;
    v9 = v2 << 2;
    *(uint32_u *)(v7 + v9) = *(uint32_u *)(v7 + ((uint64_t)(v8 & 0xffff) << 2));
    v10 = *(ptr_u *)&g_1477aeb78;
    v11 = *(uint32_u *)&g_1477aeb80 - 1;
    *(uint16_u *)&g_1477aeb80 = v11;
    v12 = v10 + ((v11 & 0xffff) << 5);
    v13 = v10 + ((uint32_t)a1 << 5);
    *(uint64_u *)(v13 + 16) = *(uint64_u *)(v12 + 16);
    *(uint128_t *)v13 = *(uint128_t *)v12;
    v14 = *(ptr_u *)&g_1477aeb88;
    v15 = *(uint32_u *)&g_1477aeb90 - 1;
    *(uint16_u *)&g_1477aeb90 = v15;
    *(uint32_u *)(v14 + v9) = *(uint32_u *)(v14 + ((uint64_t)(v15 & 0xffff) << 2));
    v16 = *(ptr_u *)&g_1477aeb98;
    v17 = *(uint32_u *)&g_1477aeba0 - 1;
    *(uint16_u *)&g_1477aeba0 = v17;
    *(uint32_u *)(v16 + v9) = *(uint32_u *)(v16 + ((uint64_t)(v17 & 0xffff) << 2));
    v18 = *(ptr_u *)&g_1477aeba8;
    v19 = *(uint32_u *)&g_1477aebb0 - 1;
    *(uint16_u *)&g_1477aebb0 = v19;
    *(uint32_u *)(v18 + v9) = *(uint32_u *)(v18 + ((uint64_t)(v19 & 0xffff) << 2));
    v20 = *(ptr_u *)&g_1477aebb8;
    v21 = *(uint32_u *)&g_1477aebc0 - 1;
    *(uint16_u *)&g_1477aebc0 = v21;
    *(uint32_u *)(v20 + v9) = *(uint32_u *)(v20 + ((uint64_t)(v21 & 0xffff) << 2));
    v22 = *(ptr_u *)&g_1477aebc8;
    v23 = *(uint32_u *)&g_1477aebd0 - 1;
    *(uint16_u *)&g_1477aebd0 = v23;
    *(uint32_u *)(v22 + v9) = *(uint32_u *)(v22 + ((uint64_t)(v23 & 0xffff) << 2));
    v24 = *(ptr_u *)&g_1477aebd8;
    v25 = *(uint32_u *)&g_1477aebe0 - 1;
    *(uint16_u *)&g_1477aebe0 = v25;
    *(uint32_u *)(v24 + v9) = *(uint32_u *)(v24 + ((uint64_t)(v25 & 0xffff) << 2));
    v26 = *(ptr_u *)&g_1477aeb58;
    if ((uint16_t)v3 != a1) {
        *(uint16_u *)(*(uint64_u *)(v26 + v6) + 52) = a1;
    }
    *(uint64_u *)(v26 + v5) = 0;
    *(uint32_u *)(*(uint64_u *)&g_1477aeb68 + ((uint64_t)v4 << 2)) = 0;
    v27 = *(uint64_u *)&g_1477aeb78 + (v4 << 5);
    *(uint64_u *)(v27 + 16) = *(uint64_u *)&g_14aad4070;
    *(uint128_t *)v27 = *(uint128_t *)&g_14aad4060;
    return;
}

void sub_1416dc430(uint64_t a1)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = *(uint32_u *)&g_1476d51fc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1476d5200;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 + 8;
        if (*(uint64_u *)v4 == a1) {
            memmove(v4, v6, v2 + v3 - (uint64_t)v6);
            *(uint32_u *)&g_1476d51fc = v1 - 1;
            return;
        }
        v4 = v6;
        v5 = v5 - 8;
    } while (v5 != 0);
    return;
}

void sub_1416dc480(struct s_1416dc480_0 *a1)
{
    struct s_1416dc480_32 *v1;
    struct s_1416dc480_33 *v2;
    uint16_t v3, v10;
    uint32_t v4, v6, v9, v13;
    int64_t v5, v8;
    int32_t v7, v11;
    uint8_t v12;
    uint64_t v14, v16;
    struct s_1416dc480_34 *v15;

    v1 = (struct s_1416dc480_32 *)a1->f0x190_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416dc480_33 *)v1->f0x88_64;
    v3 = v2->f0x4c_16;
    if (v3 == 0) {
        return;
    }
    v4 = (int32_t)((uint32_t)v1->f0xf2_16 << 18) >> 18;
    v5 = v3;
    v6 = 0;
    for (;;) {
        if (v5 < 2) {
            v5 = 1;
            v7 = 0;
            break;
        }
        v8 = v5 - 1;
        v9 = v6 + (*(uint32_u *)(v1->f0xa8_64 + (v5 << 2) - 4) >> 31);
        if (v9 == v4) {
            v7 = v8;
            break;
        }
        v5 = v8;
        v6 = v9;
    }
    do {
        v10 = v2->f0x4c_16;
        if ((int32_t)v5 > v10) break;
        v11 = v10;
        v12 = 0;
        do {
            v13 = v11 - 1;
            if (v13 < v2->f0x4c_16) {
                v14 = v2->f0x8_64;
                if (v14 != 0) {
                    v15 = *(ptr_u *)(v14 + (uint64_t)v13 * 80);
                    if (*(int32_u *)(v1->f0xa8_64 + ((uint64_t)v13 << 2)) < 0) goto L_b17;
                    if (v15 == NULL) goto continue_b20;
                    if (v15->f0x30_8 == 3) goto L_b17;
                    goto continue_b20;
                }
            }
            v14 = v1->f0xa8_64;
            if (*(int32_u *)(v14 + ((uint64_t)v13 << 2)) > -1) goto continue_b20;
            v15 = NULL;
        L_b17:
            if ((v12 & 1) != 0) {
                v16 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            } else {
                v16 = sub_142660f40(a1->f0x188_64, (v14 & 0xffffffffffffff00) | a1->f0x3fd_8, v15);
            }
            v12 = v16;
        continue_b20:
            v11 = v13;
        } while (v11 > v7);
    } while ((v12 & 1) != 0);
    return;
}

void sub_1416dc590(struct s_1416dc590_0 *a1, uint8_t a2)
{
    struct s_1416dc590_32 *v1, *v7;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_1416dc590_33 *v5;
    uint8_t v8;
    uint8_t local_48[16];

    v1 = (struct s_1416dc590_32 *)a1->f0x190_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_141f6fac0(v1->f0x88_64, local_48);
    v2 = *(ptr_u *)&local_48[8];
    v3 = *(uint32_u *)&local_48[4];
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 == NULL) goto continue_b14;
            v6 = v5->f0xa4_32;
            if ((~v6 & 0x7ffe) == 0) goto continue_b14;
            v7 = (struct s_1416dc590_32 *)a1->f0x190_64;
            if (((uint8_t)sub_14002dea0(v7->f0xa4_32, v7->f0xa8_64, v6) & 1) != a2) goto continue_b14;
            if ((v5->f0xb4_32 & 0x3e) == 24) goto continue_b14;
            sub_140337310(v5, 0, 0, 0, 0, 0);
            v8 = v5->f0x30_8;
            if ((uint32_t)((uint64_t)v8 - 9) < 2) goto continue_b14;
            if (v8 != 1) {
                if (v8 != 4) {
                    VCALL(v5, 0)(v5, 1);
                    goto continue_b14;
                }
                if ((uint8_t)sub_144fbbe40(v5->f0xb4_32, v5->f0xcc_32) == 0) {
                    sub_141363ea0(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    goto continue_b14;
                }
            }
            sub_1450df6c0(v5, 0);
        continue_b14:
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_1416dc6e0(struct s_1416dc6e0_0 *a1)
{
    struct s_1413b84e0_0 *v1;
    struct s_1416dc6e0_32 *v2;
    uint32_t v3, v10, v19;
    uint64_t v4, v5, v6, v11, v12, v13, v15, v16, v17, v20, v23, v24, v25;
    bool v7, v14;
    struct s_1413b84e0_0 *v8;
    struct s_1416dc6e0_33 *v9;
    void *v18, *v21, *v22;

    v1 = (struct s_1413b84e0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_1413b84c0(v1);
        v2 = *(ptr_u *)&g_1498e6400;
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x28_64 + (v3 >> 3);
        *(uint8_t *)v4 = *(uint8_t *)v4 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7));
        v5 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v5;
            v6 = v2->f0x20_64;
            v7 = v5 == v6;
            v2->f0x20_64 = v7 ? ((v5 & 0xffffffff00000000) + 0x100000000) | v3 : v6;
            if (v5 != v6) {
                v5 = v7 ? v5 : v6;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x80_64 = 0;
    v8 = (struct s_1413b84e0_0 *)a1->f0x88_64;
    if (v8 != NULL) {
        sub_1413b84c0(v8);
        v9 = *(ptr_u *)&g_1498e6400;
        v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
        v11 = v9->f0x28_64 + (v10 >> 3);
        *(uint8_t *)v11 = *(uint8_t *)v11 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7));
        v12 = v9->f0x20_64;
        v9->f0x10_32 = v9->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v9->f0x0_64 + v9->f0x8_32 * v10) = v12;
            v13 = v9->f0x20_64;
            v14 = v12 == v13;
            v9->f0x20_64 = v14 ? ((v12 & 0xffffffff00000000) + 0x100000000) | v10 : v13;
            if (v12 != v13) {
                v12 = v14 ? v12 : v13;
            } else {
                break;
            }
        }
        if (v9->f0x18_64 != 0) {
            sub_140189080(v9, v8);
        }
    }
    a1->f0x88_64 = 0;
    a1->f0xc4_32 = 0;
    v15 = a1->f0xc8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xb4_32 = 0;
    v16 = a1->f0xb8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v17 = a1->f0xa8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v18 = (void *)a1->f0x98_64;
    v19 = a1->f0x94_32;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = v18 + v20;
            *(uint32_u *)(v21 + 4) = 0;
            v22 = v21 + 8;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)v21 = 0;
            *(uint64_u *)v22 = 0;
            v20 = v20 + 16;
        } while ((uint64_t)v19 << 4 != v20);
        v18 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(v18);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x74_32 = 0;
    v24 = a1->f0x78_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v25 = a1->f0x68_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    return;
}
