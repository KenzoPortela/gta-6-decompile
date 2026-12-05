#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143237c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1400708e0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140289300.h"
#include "unsorted/14031ec80.h"
#include "unsorted/14034fbf0.h"
#include "unsorted/14047bb20.h"
#include "unsorted/1406bd310.h"
#include "unsorted/140737730.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140a811e0.h"
#include "unsorted/140c6c5a0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1411c5d30.h"
#include "unsorted/1412ffe10.h"
#include "unsorted/141b3a9e0.h"
#include "unsorted/141d67c40.h"
#include "unsorted/142892f30.h"
#include "unsorted/1429ea0d0.h"
#include "unsorted/143210dd0.h"
#include "unsorted/143210e60.h"
#include "unsorted/143211990.h"
#include "unsorted/14321dcc0.h"
#include "unsorted/14322d5e0.h"
#include "unsorted/14322d6f0.h"
#include "unsorted/14322d7e0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/143ddc140.h"
#include "unsorted/1441f6c80.h"
#include "unsorted/1441f8d20.h"
#include "unsorted/1441f8e20.h"
#include "unsorted/1441f8ee0.h"
#include "unsorted/1441f9900.h"
#include "unsorted/144219000.h"
#include "unsorted/144a28850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1454590f0.h"
#include "unsorted/145714b60.h"

int32_t sub_143237c40(void)
{
    int32_t v1, v5, v7;
    void *v2, *v6, *v8, *v14, *v16, *v28, *v30, *v42, *v44;
    uint64_t v3, v19, v21, v22, v33, v35, v36, v47, v49, v50, v53, v57;
    struct s_143237c40_32 *v4;
    int64_t v9;
    struct s_143237c40_33 *v10;
    uint32_t v11, v12, v13, v15, v17, v18, v20, v25, v26, v27, v29, v31, v32, v34, v39, v40, v41, v43,
        v45, v46, v48, v52, v54;
    bool v23, v37, v51;
    struct s_143237c40_34 *v24;
    struct s_143237c40_35 *v38;
    struct s_143237c40_36 *v55, *v56;

    v1 = *(uint32_u *)&g_1480128e8;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_1480128e0;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_143237c40_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                v5 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b14;
        }
        do {
            v6 = (void *)v4->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = *(uint32_u *)&g_1480128e8;
            }
            v4 = (struct s_143237c40_32 *)v4->f0x10_64;
            if (v4 != NULL) continue;
            v7 = v3 + 1;
            if (v7 >= v5) continue;
            v8 = *(ptr_u *)&g_1480128e0;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v4 = ((struct s_143237c40_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v4 != NULL) break;
                if (v9 < v5) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v3 = v9 - 1;
        } while (v4 != NULL);
    }
L_b14:
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38460));
    v11 = v10->f0xc_32;
    if (v11 != 0) {
        v12 = v11;
        for (;;) {
            v13 = v12 - 1;
            v14 = (void *)v10->f0x0_64;
            v15 = v13 & 0x1ffff;
            if (((v14 == NULL) | ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v15 << 2)) & v10->f0x30_32) != 0)) != 0) goto continue_b21;
            v16 = ((char *)(v14)) + v15 * v10->f0x8_32;
            VCALL(v16, 0)(v16, 0);
            v17 = ((uint64_t)v16 - v10->f0x0_64) / v10->f0x8_32;
            v18 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v19 = v10->f0x20_64;
            v20 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
            v10->f0x10_32 = v10->f0x10_32 - 1;
            v21 = v20 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | (v20 & 0xfffe0000);
                v22 = v10->f0x20_64;
                v23 = v19 == v22;
                v10->f0x20_64 = v23 ? ((v19 & 0xffffffff00000000) + 0x100000000) | v21 : v22;
                if (v19 != v22) {
                    v19 = v23 ? v19 : v22;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v16);
            }
        continue_b21:
            if (v12 != 1) {
                v12 = v13;
            } else {
                break;
            }
        }
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v25 = v24->f0xc_32;
    if (v25 != 0) {
        v26 = v25;
        for (;;) {
            v27 = v26 - 1;
            v28 = (void *)v24->f0x0_64;
            v29 = v27 & 0x1ffff;
            if (((v28 == NULL) | ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v29 << 2)) & v24->f0x30_32) != 0)) != 0) goto continue_b29;
            v30 = ((char *)(v28)) + v29 * v24->f0x8_32;
            VCALL(v30, 0)(v30, 0);
            v31 = ((uint64_t)v30 - v24->f0x0_64) / v24->f0x8_32;
            v32 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
            v33 = v24->f0x20_64;
            v34 = v32 < 0xfffe0000 ? v32 + 0x20000 : (v31 & 0x1ffff) | 0x20000;
            v24->f0x10_32 = v24->f0x10_32 - 1;
            v35 = v34 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v24->f0x28_64 + (v35 << 2)) = ((uint32_t)v33 & 0x1ffff) | (v34 & 0xfffe0000);
                v36 = v24->f0x20_64;
                v37 = v33 == v36;
                v24->f0x20_64 = v37 ? ((v33 & 0xffffffff00000000) + 0x100000000) | v35 : v36;
                if (v33 != v36) {
                    v33 = v37 ? v33 : v36;
                } else {
                    break;
                }
            }
            if (v24->f0x18_64 != 0) {
                sub_140189080(v24, v30);
            }
        continue_b29:
            if (v26 != 1) {
                v26 = v27;
            } else {
                break;
            }
        }
    }
    v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v39 = v38->f0xc_32;
    if (v39 != 0) {
        v40 = v39;
        for (;;) {
            v41 = v40 - 1;
            v42 = (void *)v38->f0x0_64;
            v43 = v41 & 0x1ffff;
            if (((v42 == NULL) | ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v43 << 2)) & v38->f0x30_32) != 0)) != 0) goto continue_b37;
            v44 = ((char *)(v42)) + v43 * v38->f0x8_32;
            VCALL(v44, 0)(v44, 0);
            v45 = ((uint64_t)v44 - v38->f0x0_64) / v38->f0x8_32;
            v46 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
            v47 = v38->f0x20_64;
            v48 = v46 < 0xfffe0000 ? v46 + 0x20000 : (v45 & 0x1ffff) | 0x20000;
            v38->f0x10_32 = v38->f0x10_32 - 1;
            v49 = v48 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v38->f0x28_64 + (v49 << 2)) = ((uint32_t)v47 & 0x1ffff) | (v48 & 0xfffe0000);
                v50 = v38->f0x20_64;
                v51 = v47 == v50;
                v38->f0x20_64 = v51 ? ((v47 & 0xffffffff00000000) + 0x100000000) | v49 : v50;
                if (v47 != v50) {
                    v47 = v51 ? v47 : v50;
                } else {
                    break;
                }
            }
            if (v38->f0x18_64 != 0) {
                sub_140189080(v38, v44);
            }
        continue_b37:
            if (v40 != 1) {
                v40 = v41;
            } else {
                break;
            }
        }
    }
    v52 = *(uint32_u *)&g_1480128e8;
    if (v52 != 0) {
        v53 = 0;
        v54 = v52;
        do {
            v55 = ((struct s_143237c40_36 *)(*(ptr_u *)(*(uint64_u *)&g_1480128e0 + (v53 << 3))));
            if (v55 == NULL) goto continue_b43;
            do {
                v56 = (struct s_143237c40_36 *)v55->f0x10_64;
                sub_144d9c130(((uint64_t)(v55)));
                v55 = v56;
            } while (v55 != NULL);
            v54 = *(uint32_u *)&g_1480128e8;
        continue_b43:
            v53 = v53 + 1;
        } while (v53 < v54);
    }
    v57 = *(uint64_u *)&g_1480128e0;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    *(uint64_u *)&g_1480128e0 = 0;
    *(uint32_u *)&g_1480128f0 = 0;
    *(uint32_u *)&g_1480128e8 = 0;
    return 0;
}

void sub_143238010(void)
{
    uint64_t v1;

    sub_14322d5e0();
    sub_1441f7730();
    v1 = *(uint64_u *)&g_148013360;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148013360 = 0;
    return;
}

void sub_143238050(struct s_14322d6f0_0 *a1)
{
    sub_14322d6f0(a1); return;
}

uint64_t sub_143238060(void *a1)
{
    uint64_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint64_u *)a1;
    v1 = sub_1432137b0(&local_18);
    if ((uint8_t)v1 == 0) {
        local_28 = *(uint64_u *)a1;
        v2 = sub_1432137e0(&local_28, __noarg);
    } else {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int8_t sub_1432380a0(void)
{
    return sub_14322d7e0();
}

void sub_1432380b0(uint32_t a1)
{
    sub_1441f8d20(a1); return;
}

void sub_1432380c0(void)
{
    sub_1441f8ee0(); return;
}

void sub_1432380d0(uint32_t a1)
{
    sub_1441f8e20(a1); return;
}

void class_1462fbaf0::sub_1432380e0()
{
    this->sub_1441f9d00(); return;
}

void sub_1432380f0(void)
{
    uint64_t rcx;
    uint64_t rdx;

    sub_1441f9e60(rcx, rdx); return;
}

void sub_143238100(void)
{
    struct class_146194cc0 *v1;

    if (*(uint64_u *)&g_14a945080 != 0) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v1->vt->vf28(v1, &g_14a945078);
        *(uint128_u *)&g_14a945078 = 0;
    }
    return;
}

void sub_143238140(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v10, *v18, *v20, *v25, *v27;
    uint64_t v3, v7, v11, v13, v31, v32, v33;
    uint32_t v5, v9, v22, v23, v24, v26, v28, v29, v30;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v12;
    struct s_1452dfd90_0 *v14;
    struct s_1452dfd90_0 *v15;
    struct s_1452dfd90_0 *v16;
    struct s_1452dfd90_0 *v17;
    struct s_145715220_0 *v19;
    struct s_143238140_32 *v21;
    bool v34;

    if (a1 != 8) {
        return;
    }
    *(uint8_t *)&g_1480129e1 = 0;
    sub_143ddc140();
    sub_14321dd70(((struct s_14321dcc0_32 *)(*(uint64_u *)&g_148012858)));
    sub_143238010();
    v1 = *(uint16_u *)&g_148012938;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148012930;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v2 = *(ptr_u *)&g_148012930;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v5 = *(uint32_u *)&g_1498c14f4;
    *(uint16_u *)&g_148012938 = 0;
    if (v5 != 0) {
        v6 = (void *)&g_1498c14f8;
        v7 = (uint64_t)v5 << 4;
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v6);
            }
            *(uint64_u *)v6 = 0;
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    v9 = *(uint32_u *)&g_1498c15b4;
    *(uint64_u *)&g_1498c14f0 = 8;
    if (v9 != 0) {
        v10 = (void *)&g_1498c15b8;
        v11 = (uint64_t)v9 << 4;
        do {
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v10);
            }
            *(uint64_u *)v10 = 0;
            v10 = ((char *)(v10)) + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    v13 = *(uint64_u *)&g_1498c14e8;
    *(uint64_u *)&g_1498c15b0 = 16;
    if (v13 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1498c14e8));
        if (v14 != NULL) {
            sub_1452dfd90(v14, &g_1498c14e8);
        }
        *(uint64_u *)&g_1498c14e8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (*(uint64_u *)&g_1498c1578 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1498c1578));
        if (v15 != NULL) {
            sub_1452dfd90(v15, &g_1498c1578);
        }
        *(uint64_u *)&g_1498c1578 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (*(uint64_u *)&g_1498c1580 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1498c1580));
        if (v16 != NULL) {
            sub_1452dfd90(v16, &g_1498c1580);
        }
        *(uint64_u *)&g_1498c1580 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (*(uint64_u *)&g_1498c1588 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1498c1588));
        if (v17 != NULL) {
            sub_1452dfd90(v17, &g_1498c1588);
        }
        *(uint64_u *)&g_1498c1588 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    *(uint32_u *)&g_148012950 = 0;
    *(uint32_u *)&g_1498c1590 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(&g_148012958)), 0);
    v18 = *(ptr_u *)&g_148012970;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1);
    }
    sub_145715280(0);
    v19 = ((struct s_14031ed00_0 *)(*(ptr_u *)&g_149a62df0));
    if (v19 != NULL) {
        sub_144a28850(v19);
        v20 = *(ptr_u *)&g_149a62df0;
        if (v20 != NULL) {
            VCALL(v20, 0)(v20, 1);
        }
        sub_145715350(0);
    }
    sub_1412fff20(&g_146ada8ac, 0);
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v22 = v21->f0xc_32;
    if (v22 != 0) {
        v23 = v22;
        for (;;) {
            v24 = v23 - 1;
            v25 = (void *)v21->f0x0_64;
            v26 = v24 & 0xffffff;
            if (((v25 == NULL) | ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v26 << 2)) & v21->f0x30_32) != 0)) != 0) goto continue_b37;
            v27 = ((char *)(v25)) + v26 * v21->f0x8_32;
            VCALL(v27, 0)(v27, 0);
            v28 = ((uint64_t)v27 - v21->f0x0_64) / v21->f0x8_32;
            v29 = ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v28 << 2)) & 0x7f000000) | v28) + 0x1000000;
            v30 = (v29 & 0x7f000000) != 0 ? v29 : (v28 & 0xffffff) | 0x1000000;
            v31 = v21->f0x20_64;
            v21->f0x10_32 = v21->f0x10_32 - 1;
            v32 = v30 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v21->f0x28_64 + (v32 << 2)) = ((uint32_t)v31 & 0xffffff) | (v30 & 0x7f000000);
                v33 = v21->f0x20_64;
                v34 = v31 == v33;
                v21->f0x20_64 = v34 ? ((v31 & 0xffffffff00000000) | v32) + 0x100000000 : v33;
                if (v31 != v33) {
                    v31 = v34 ? v31 : v33;
                } else {
                    break;
                }
            }
            if (v21->f0x18_64 != 0) {
                sub_140189080(v21, v27);
            }
        continue_b37:
            if (v23 != 1) {
                v23 = v24;
            } else {
                break;
            }
        }
    }
    sub_143237c40();
    sub_14321dcc0();
    sub_143238100();
    sub_144219260();
    sub_1454590f0();
    sub_143234380(((struct s_143234380_0 *)(*(uint64_u *)&g_14ab5d090))); return;
}
