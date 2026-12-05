#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c33060.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140057af0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140300240.h"
#include "unsorted/140323580.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140465670.h"
#include "unsorted/140b478b0.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144c23c10.h"
#include "unsorted/144c32fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e68150.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

int32_t class_14670a510::vf14()
{
    struct s_144c33060_32 *v1;
    uint32_t v2, v5, v7, v11, v18, v19, v20;
    struct s_144c33060_33 *v3, *v4;
    struct s_144c33060_34 *v6;
    void *v8, *v9, *v14, *v15;
    uint64_t v10, v16, v17;
    struct s_144c33060_35 *v12;
    int32_t v13;

    v1 = (struct s_144c33060_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return 2;
    }
    v3 = (struct s_144c33060_33 *)v1->f0x40_64;
    v4 = v3;
    do {
        v5 = v4->f0x0_32;
        if (v5 == 0) goto continue_b23;
        v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        if (v6 == NULL) {
            return 5;
        }
        if (v6->f0x20_8 != 1 || v6->f0x21_8 == 1) {
            v7 = v6->f0x14_32;
            if (v7 == 0) {
                return 5;
            }
            v8 = (void *)v6->f0x18_64;
            v9 = *(ptr_u *)&g_14ab83ec0;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(((char *)(v8)) + v10);
                v12 = ((struct s_140049890_34 *)(((char *)(v9)) + v11));
                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                v10 = v10 + 4;
                if ((uint64_t)v7 << 2 == v10) {
                    return 5;
                }
            }
        } else {
            v13 = v6->f0x14_32 - 1;
            if (v13 < 0) {
                return 5;
            }
            v14 = (void *)v6->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v16 = 0;
            v17 = (uint32_t)v13;
            for (;;) {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                v12 = ((struct s_140049890_34 *)(((char *)(v15)) + v19));
                v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                if (v20 == v5) break;
                if (v20 > v5) {
                    v17 = v18 - 1;
                } else {
                    v16 = v18 + 1;
                }
                if ((int32_t)v16 > (int32_t)v17) {
                    return 5;
                }
            }
        }
        if (v12 == NULL || v12->f0x19_8 != 1) {
            return 5;
        }
        if (v4->f0x4_8 == 0) {
            sub_144c33640(v5);
        }
    continue_b23:
        v4 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 8));
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    return 2;
}

int32_t class_14670a510::vf15()
{
    struct s_144c33170_32 *v1;
    uint32_t v2, v6;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_144c33170_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) goto continue_b5;
        if (*(uint8_t *)(((char *)(v5)) + 4) != 0) goto continue_b5;
        if ((uint8_t)sub_144c33480(v6) == 0) {
            return 2;
        }
    continue_b5:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return 0;
}

void class_14670a510::vf16()
{
    struct s_144c331c0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_144c331c0_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        v6 = *(uint32_u *)v5;
        if (v6 != 0 && *(uint8_t *)(((char *)(v5)) + 4) == 0) {
            sub_144c332d0(v6);
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}

void class_14670a510::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v7, *v9;
    struct s_144c33210_32 *v2;
    struct s_144c33210_33 *v3;
    struct s_143d1e200_0 *v4;
    struct s_144c33210_34 *v5;
    uint32_t v6, v10;
    uint64_t v8;
    uint64_t local_28;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_144c33210_32 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c33210_33 *)sub_140383930(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143d1e200_0 *)sub_144e68150(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144c33210_34 *)this->f0x8_64;
    v6 = v5->f0x3c_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x40_64;
    v8 = 0;
    do {
        v9 = ((char *)(v7)) + v8;
        v10 = *(uint32_u *)v9;
        if (v10 == 0) goto continue_b11;
        if (*(uint8_t *)(((char *)(v9)) + 4) == 0) {
            sub_143d1e490(v4, v10);
        } else {
            sub_143d1e200(v4, v10, 0);
        }
    continue_b11:
        v8 = v8 + 8;
    } while ((uint64_t)v6 << 3 != v8);
    return;
}

void sub_144c332d0(uint32_t a1)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v13, v14, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v5, *v9;
    uint128_t v6, v10;
    uint64_t v15, v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab4e6f8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14ab4e6f8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab4e6f8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab4e710;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
            }
            v5 = *(ptr_u *)&g_14ab4e718;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = a1 >> 7;
            for (;;) {
                v8 = v7 & (v4 - 1);
                v9 = ((char *)(v5)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 12) != a1) goto continue_144c33428;
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                        }
                        v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12 + 20;
                        *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                    continue_144c33428:
                        v16 = (v12 - 1) & v12;
                        v12 = v16;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_14ab4e6f8;
        v19 = v1 == v18;
        *(uint32_u *)&g_14ab4e6f8 = v19 ? v1 + 256 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_14ab4e700 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_14ab4e700;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_14ab4e700;
            } else {
                v23 = *(uint64_u *)&g_14ab4e700;
                v24 = v21 == v23;
                *(uint64_u *)&g_14ab4e700 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_14ab4e700;
        do {
            local_38 = v26;
            for (; v26 <= 4294967295; v26 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab4e700, 1, &local_38) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_14ab4e700;
            v28 = v26 == v27;
            *(uint64_u *)&g_14ab4e700 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_38 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}

int32_t sub_144c33480(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v8, v9, v12, v13, v14, v15, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v6, *v10;
    uint128_t v7, v11;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab4e6f8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14ab4e6f8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab4e6f8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab4e710;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8)));
                return v5;
            }
            v6 = *(ptr_u *)&g_14ab4e718;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = ((char *)(v6)) + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 12) != a1) goto continue_144c335d8;
                        v15 = (v9 << 4) | v14;
                        if (v15 == -1) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8)));
                            return v5;
                        }
                        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 208 + (uint64_t)(v14 & 0xf) * 12 + 24) == 2);
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8)));
                        return v5;
                    continue_144c335d8:
                        v16 = (v13 - 1) & v13;
                        v13 = v16;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8)));
            return v5;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_14ab4e6f8;
        v19 = v1 == v18;
        *(uint32_u *)&g_14ab4e6f8 = v19 ? v1 + 256 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_14ab4e700 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_14ab4e700;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_14ab4e700;
            } else {
                v23 = *(uint64_u *)&g_14ab4e700;
                v24 = v21 == v23;
                *(uint64_u *)&g_14ab4e700 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_14ab4e700;
        do {
            local_38 = v26;
            for (; v26 <= 4294967295; v26 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab4e700, 1, &local_38) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_14ab4e700;
            v28 = v26 == v27;
            *(uint64_u *)&g_14ab4e700 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_38 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}

void sub_144c33640(uint32_t a1)
{
    uint64_t v1, v18, v20, v32, v42, v44, v45, v46, v47, v48, v49, v50, v51, v53, v55, v57, v59, v63,
        v65;
    uint32_t v2, v3, v5, v8, v10, v11, v14, v15, v16, v17, v19, v22, v23, v24, v27, v28, v29, v30, v31,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v58, v62, v66, v68, v70;
    bool v4, v21, v67, v72, v76;
    void *v6, *v12, *v25, *v52, *v54, *v56, *v60, *v64;
    uint8_t v7;
    uint128_t v9, v13, v26, v61;
    int64_t v69, v71, v73, v74, v75;
    uint8_t local_80[24];

    v1 = a1;
    v2 = *(uint32_u *)&g_14ab4e6f8;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_14ab4e6f8;
            v4 = v2 == v3;
            *(uint32_u *)&g_14ab4e6f8 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14ab4e710;
            v6 = *(ptr_u *)&g_14ab4e718;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            if (v5 == 0) {
                v9 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v9 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v10 = v8;
                for (;;) {
                    v11 = v10 & (v5 - 1);
                    v12 = ((char *)(v6)) + (uint64_t)v11 * 208;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v9));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 12) != a1) goto continue_144c337b0;
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) goto break_b25;
                            v18 = (uint64_t)v6 + (uint64_t)(v17 >> 4) * 208 + (uint64_t)(v16 & 0xf) * 12 + 20;
                            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                        continue_144c337b0:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        break_b25:
            *(uint32_u *)&local_80[16] = v8;
            *(uint32_u *)&local_80[12] = (v1 & 0xffffffffffffff00) | v7;
            *(uint32_u *)&local_80[20] = a1;
            v20 = v5;
            for (;;) {
                v21 = (uint32_t)v20 == 0;
                if (v21) {
                    v22 = 0;
                } else {
                    v23 = *(uint32_u *)&local_80[16];
                    for (;;) {
                        v24 = v23 & (uint32_t)(v20 - 1);
                        v25 = ((char *)(v6)) + (uint64_t)v24 * 208;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v9));
                        if (v27 != 0) {
                            v28 = (uint16_t)v27;
                            do {
                                v29 = ctz32(v28);
                                if (*(uint32_u *)(((char *)(v25)) + 16 + (uint64_t)v29 * 12) != (uint32_t)v1) goto continue_144c3383c;
                                v30 = (uint32_t)v20 << 4;
                                v31 = v29 | (v24 << 4);
                                if (v31 == v30) {
                                    sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                                }
                                v32 = v31;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)((uint32_t)v32 >> 4) * 208 + ((uint32_t)v32 & 0xf)))) {
                                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                                    }
                                    if (v30 - 1 != (uint32_t)v32) {
                                        v32 = (uint32_t)(v32 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                            continue_144c3383c:
                                v33 = (v28 - 1) & v28;
                                v28 = v33;
                            } while (v28 != 0);
                        }
                        v34 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        if (v34 != 0) break;
                        v23 = v24 + 1;
                    }
                    v35 = *(uint32_u *)&g_14ab4e714;
                    if (v35 != (uint32_t)v20 * 1392 / 100) {
                        v36 = ctz32(v34);
                        v37 = (uint32_t)v20 << 4;
                        v38 = (v24 << 4) | v36;
                        *(uint8_t *)(((char *)(v25)) + v36) = *(uint32_u *)&local_80[12];
                        *(uint32_u *)&g_14ab4e714 = v35 + 1;
                        if (v38 == v37) {
                            v39 = v37;
                        } else {
                            v40 = v38;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v40 >> 4) * 208 + (v40 & 0xf)))) {
                                    v39 = v40;
                                    goto L_b62;
                                }
                                v41 = v40 + 1;
                                v40 = v41;
                            } while (v37 != v40);
                            v39 = v37;
                        }
                    L_b62:
                        v42 = (uint64_t)v6 + (uint64_t)(v39 >> 4) * 208 + (uint64_t)(v39 & 0xf) * 12;
                        *(uint32_u *)(v42 + 16) = v1;
                        *(uint64_u *)(v42 + 20) = 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                    }
                    v22 = v35;
                }
                v43 = v22 << 1;
                v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
                v45 = (v44 >> 1) | v44;
                v46 = (v45 >> 2) | v45;
                v47 = (v46 >> 4) | v46;
                v48 = (v47 >> 8) | v47;
                v49 = ((v48 >> 16) | v48) + 1;
                v50 = v49 >> 4;
                v51 = v50 * 208;
                v52 = (void *)sub_144d9c140(16, v51);
                *(ptr_u *)&g_14ab4e718 = v52;
                *(uint32_u *)&g_14ab4e710 = (uint32_t)(v49 >> 4);
                v53 = 0;
                do {
                    *(uint64_u *)(((char *)(v52)) + v53) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v52)) + v53 + 8) = 0x8080808080808080;
                    v53 = v53 + 208;
                } while (v51 != v53);
                if (!v21) {
                    v54 = v6;
                    do {
                        v55 = 0;
                        do {
                            v56 = ((char *)(v54)) + v55;
                            if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b45;
                            v57 = (uint64_t)v54 + 16 + v55 * 12;
                            v58 = *(uint32_u *)v57;
                            v59 = (v58 >> 7) & (uint32_t)(v50 + 0x1ffffff);
                            for (;;) {
                                v60 = ((char *)(v52)) + v59 * 208;
                                v61 = *(uint128_t *)v60;
                                v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                if (v62 != 0) break;
                                v59 = ((uint32_t)v59 + 1) & (uint32_t)(v50 - 1);
                            }
                            v63 = ctz32(v62);
                            *(uint8_t *)(((char *)(v60)) + v63) = (uint8_t)v58 & 0x7f;
                            v64 = ((char *)(v60)) + v63 * 12;
                            *(uint32_u *)(((char *)(v64)) + 24) = *(uint32_u *)(v57 + 8);
                            *(uint64_u *)(((char *)(v64)) + 16) = *(uint64_u *)v57;
                            *(uint8_t *)v56 = 128;
                        continue_b45:
                            v55 = v55 + 1;
                        } while (v55 != 16);
                        v54 = ((char *)(v54)) + 208;
                    } while ((uint64_t)v54 != (uint64_t)(uint32_t)v20 * 208 + (uint64_t)v6);
                }
                v1 = *(uint32_u *)&local_80[20];
                if (v6 == NULL) {
                    v6 = v52;
                    v20 = (uint32_t)(v49 >> 4);
                } else {
                    sub_144d9c130(((uint64_t)(v6)));
                    v6 = *(ptr_u *)&g_14ab4e718;
                    v20 = *(uint32_u *)&g_14ab4e710;
                }
            }
        } else {
            v65 = v2;
            v66 = *(uint32_u *)&g_14ab4e6f8;
            v67 = v2 == v66;
            *(uint32_u *)&g_14ab4e6f8 = v67 ? v2 + 0x10000 : v66;
            if (v2 != v66) {
                v2 = v67 ? v65 : (uint64_t)v66;
                continue;
            }
            v68 = ((uint32_t)*(uint64_u *)&g_14ab4e708 >> 7) & 0xffffff;
            v69 = *(uint64_u *)&g_14ab4e708;
            v70 = v68;
            while (v70 != 0) {
                if (v69 < 4294967296) {
                    pause();
                    v69 = *(uint64_u *)&g_14ab4e708;
                } else {
                    v71 = *(uint64_u *)&g_14ab4e708;
                    v72 = v69 == v71;
                    *(uint64_u *)&g_14ab4e708 = v72 ? v69 + -4294967296 : v71;
                    v73 = v72 ? v69 : v71;
                    if (v69 == v73) goto L_b16;
                    v69 = v73;
                }
                v70 = v70 - 1;
            }
            v74 = *(uint64_u *)&g_14ab4e708;
            do {
                *(uint64_u *)local_80 = v74;
                for (; v74 <= 4294967295; v74 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_14ab4e708, 1, local_80) != 0) goto L_b16;
                }
                v75 = *(uint64_u *)&g_14ab4e708;
                v76 = v74 == v75;
                *(uint64_u *)&g_14ab4e708 = v76 ? v74 + -4294967296 : v75;
                v74 = v76 ? v74 : v75;
            } while (*(uint64_u *)local_80 != (uint64_t)v74);
        L_b16:
            v2 = v65;
        }
    }
}
