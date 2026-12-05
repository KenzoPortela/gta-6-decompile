#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b46a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003910.h"
#include "unsorted/140003d30.h"
#include "unsorted/140003d40.h"
#include "unsorted/140003d50.h"
#include "unsorted/140003d70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140034db0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400fd650.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14011f510.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407ff670.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140db61c0.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/14112f8b0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1411b5f20.h"
#include "unsorted/1418dacf0.h"
#include "unsorted/142d5e6e0.h"
#include "unsorted/1431b3780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145bde4f0.h"

int8_t class_146656b30::vf20()
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    sub_1417b46d0(this);
    sub_144ecf9b0();
    return 1;
}

void sub_1417b46d0(struct class_146656b30 *a1)
{
    struct s_1417b46d0_32 *v1;
    uint32_t v2, v21, v27, v28, v31, v33, v52, v55, v56;
    uint64_t v3, v6, v8, v17, v22, v23, v25, v29, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v53, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74;
    struct s_1417b46d0_34 *v4, *v19;
    void *v5, *v7, *v9;
    uint8_t v10, v11, v12, v13, v14, v15, v16;
    struct s_1417b46d0_35 *v18;
    struct s_1417b46d0_36 *v20;
    struct class_14633d7c0 *v24;
    struct s_1417b46d0_38 *v26;
    int32_t v30;
    struct s_1417b46d0_37 *v54;
    uint8_t local_348[80];
    uint8_t local_2f8[208];
    uint8_t local_1e8[48];
    uint8_t local_1b8[176];
    uint8_t local_88[64];

    v1 = (struct s_1417b46d0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144d9fa40(v2);
    if (v3 == 0) {
        return;
    }
    if ((int32_t)(a1->f0xd0_32 << 7) >= 67108864) {
        return;
    }
    if (a1->f0x498_64 == 0) {
        return;
    }
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v2))) + 8), 0x6686685c, &local_88[48]);
    v4 = (struct s_1417b46d0_34 *)a1->f0x498_64;
    v5 = ((char *)((void *)a1)) + 944;
    sub_1411b5f20(v1, ((struct s_1411b4a70_33 *)(((char *)((void *)v4)) + 24)), ((uint64_t)(local_88)), ((struct s_14048a690_39 *)(v5)), ((uint64_t)(((char *)((void *)a1)) + 792)), ((uint64_t)(((char *)((void *)v4)) + 72)), ((uint64_t)(((char *)((void *)v4)) + 76)), 0);
    v6 = sub_1411b5050(v1, ((struct s_1400ca9a0_35 *)(v5)));
    v7 = ((char *)((void *)a1)) + 1008;
    sub_140003d70(((struct s_140003910_0 *)(v7)), (uint32_t)v6, (uint32_t)v6);
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v9 = (void *)(v3 + v8);
    v10 = *(uint8_t *)(((char *)(v9)) + 24);
    if (v10 == 30) {
        v11 = *(uint8_t *)(((char *)(v9)) + 25);
        if (v11 != 30) {
            v12 = v11;
        } else {
            v13 = *(uint8_t *)(((char *)(v9)) + 26);
            if (v13 != 30) {
                v12 = v13;
            } else {
                v14 = *(uint8_t *)(((char *)(v9)) + 27);
                if (v14 != 30) {
                    v12 = v14;
                } else {
                    v15 = *(uint8_t *)(((char *)(v9)) + 28);
                    if (v15 != 30) {
                        v12 = v15;
                    } else {
                        v16 = *(uint8_t *)(((char *)(v9)) + 29);
                        if (v16 == 30) {
                            v17 = 0;
                            goto L_b7;
                        }
                        v12 = v16;
                    }
                }
            }
        }
    } else {
        v12 = v10;
    }
    v18 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v12 << 3) + 160)));
    if (v18 == NULL) {
        v17 = 0;
    } else {
        v17 = v18->f0x28_32;
    }
L_b7:
    sub_1417b4dc0(((struct s_1408bbbd0_0 *)(local_2f8)), v1, ((struct s_1401013c0_1 *)(v5)), v17);
    *(uint64_u *)local_1b8 = 2;
    *(uint64_u *)&local_1b8[16] = 0x8080808080808080;
    *(uint64_u *)&local_1b8[24] = 0x8080808080808080;
    *(uint64_u *)&local_1b8[160] = 0x8080808080808080;
    *(uint64_u *)&local_1b8[168] = 0x8080808080808080;
    v19 = (struct s_1417b46d0_34 *)a1->f0x498_64;
    if (v19->f0x28_16 != 0) {
        v20 = ((struct s_1400682f0_33 *)(((char *)((void *)v19)) + 24));
        v21 = 0;
        do {
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v22 = sub_144f97130(80);
                    *(uint64_u *)&local_348[72] = v22;
                    if (v22 != 0) {
                        ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_348[72]))->ctor();
                        v23 = sub_144f97130(24);
                        *(uint64_u *)&local_348[64] = v23;
                        if (v23 == 0) {
                            *(uint64_u *)&local_348[64] = 0;
                        } else {
                            v24 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_348[64]));
                            v25 = *(uint64_u *)&local_348[72];
                            v24->f0x8_64 = 0x100000001;
                            v24->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v24->f0x10_64 = v25;
                        }
                    } else {
                        *(uint64_u *)&local_348[64] = 0;
                    }
                    v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v26 != NULL) {
                        v27 = v26->f0x8_32;
                        v26->f0x8_32 = v27 - 1;
                        if (v27 == 1) {
                            VCALL(v26, 1)(v26);
                            v28 = v26->f0xc_32;
                            v26->f0xc_32 = v28 - 1;
                            if (v28 == 1) {
                                VCALL(v26, 2)(v26);
                            }
                        }
                    }
                    v29 = *(uint64_u *)&local_348[64];
                    *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_348[72];
                    *(uint64_u *)&g_14abcdcb0 = v29;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            sub_1417b4ea0(*(uint32_u *)(v20->f0x8_64 + ((uint64_t)v21 << 4)), ((struct s_14049eb70_0 *)(local_1e8)), ((struct s_140001550_33 *)(local_1b8)), ((struct s_140003910_0 *)(v7)));
            v30 = v21 + 1;
            if (v30 < v20->f0x10_16) {
                v21 = v30;
            } else {
                v21 = 0;
                v20 = NULL;
            }
        } while (v21 != 0 || v20 != NULL);
        v19 = (struct s_1417b46d0_34 *)a1->f0x498_64;
    }
    v31 = v19->f0x48_32;
    if ((uint8_t)sub_1400fd5a0(a1->f0x3f4_32, ((void *)(a1->f0x3f8_64)), v31) == 0) {
        if ((uint8_t)sub_1400fd5a0(a1->f0x444_32, ((void *)(a1->f0x448_64)), v31) == 0) {
            sub_1417b4e20(((struct s_140003910_0 *)(v7)), v31, 0, 0);
        }
    }
    sub_140003d30(((struct s_140003910_0 *)(v7)), 0, 0);
    sub_140003d40(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1048)), 0);
    sub_140003d30(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1088)), 0, 0);
    sub_140003d40(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1128)), 0);
    v32 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    sub_1411b3780(((struct s_14094b290_0 *)(v32 + 0x6338)), ((struct s_1400682f0_33 *)(a1->f0x498_64 + 24)), 1);
    v33 = *(uint32_u *)local_1b8;
    if (v33 != 0) {
        v34 = 0;
        do {
            v35 = (uint64_t)local_348 + v34;
            v36 = v35 + 416;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v35 + 417;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v35 + 418;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v35 + 419;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v35 + 420;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v35 + 421;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v35 + 422;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v35 + 423;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v35 + 424;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v35 + 425;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v35 + 426;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v35 + 427;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v35 + 428;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v35 + 429;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v35 + 430;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v35 + 431;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v34 = v34 + 144;
        } while (((uint64_t)v33 << 4) + ((uint64_t)v33 << 7) != v34);
    }
    *(uint64_u *)&local_2f8[200] = 2;
    v52 = *(uint32_u *)&local_2f8[180];
    if (v52 != 0) {
        v53 = 0;
        do {
            v54 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_348 + v53 + 264)));
            if (v54 == NULL) goto continue_b41;
            v55 = v54->f0x30_32;
            v54->f0x30_32 = v55 - 1;
            if (v55 == 1) {
                sub_144e3f350(v54);
                sub_144d9c130(((uint64_t)(v54)));
            }
        continue_b41:
            v53 = v53 + 8;
        } while ((uint64_t)v52 << 3 != v53);
    }
    *(uint64_u *)&local_2f8[176] = 2;
    v56 = *(uint32_u *)local_2f8;
    if (v56 == 0) {
        return;
    }
    v57 = 0;
    do {
        v58 = (uint64_t)local_348 + v57;
        v59 = v58 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v58 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v58 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v58 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v58 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v58 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v58 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v58 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v58 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v58 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v58 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v58 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v58 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v58 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v58 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v58 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v57 = v57 + 80;
    } while (((uint64_t)v56 << 4) + ((uint64_t)v56 << 6) != v57);
    return;
}

void sub_1417b4dc0(struct s_1418db300_0 *a1, struct s_1417b4dc0_1 *a2, struct s_144fa06b0_0 *a3, uint32_t a4)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_1411b3840)(a2->f0x9c_32,   &v1);
    v2 = sub_1411b3cc0(a2, a3, 0);
    sub_1418db300(a1, a2, v1, v2, a4);
    return;
}

void sub_1417b4e20(struct s_1417b4e20_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1;

    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_1400fd5a0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2) != 0) {
        return;
    }
    if (a3 == 0) {
        if (a4 == 0) {
            v1 = sub_14011f510(2);
            if (as_f32((uint32_t)sub_1431b3780(a2)) >= as_f32((uint32_t)v1)) {
                sub_1400fd650(a1, a2); return;
            }
        }
        a1 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 80));
    }
    sub_1400fd650(a1, a2); return;
}

void sub_1417b4ea0(uint32_t a1, struct s_14049eb70_0 *a2, struct s_142d60050_1 *a3, struct s_140db61c0_0 *a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v17, v18, v23, v25;
    void *v2, *v6, *v22;
    uint128_t v3, v7;
    struct class_1466d09d0 *v14;
    struct class_14633d7c0 *v15;
    struct s_1417b4ea0_35 *v16;
    struct s_1417b4ea0_33 *v19;
    struct s_1417b4ea0_34 *v20;
    struct s_144d9f880_0 *v21;
    struct s_144d9f880_0 *v24;

    v1 = *(uint32_u *)&g_148009880;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148009888;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 4240;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + ((v10 << 8) + ((uint64_t)v10 << 3))) != a1) goto continue_1417b4f1f;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b10;
                    v12 = v10 & 0xf;
                    sub_140003d50(((char *)(v2)) + (uint64_t)(v11 >> 4) * 4240 + ((v12 << 8) + ((uint64_t)v12 << 3)) + 24, a2, a3, a4, 1);
                    return;
                continue_1417b4f1f:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v14 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v14 != NULL) {
                ((struct class_1466d09d0 *)(v14))->ctor();
                v15 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v15 != NULL) {
                    v15->f0x8_64 = 0x100000001;
                    v15->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v15->f0x10_64 = (uint64_t)v14;
                }
            } else {
                v15 = NULL;
            }
            v16 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v16 != NULL) {
                v17 = v16->f0x8_32;
                v16->f0x8_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v16, 1)(v16);
                    v18 = v16->f0xc_32;
                    v16->f0xc_32 = v18 - 1;
                    if (v18 == 1) {
                        VCALL(v16, 2)(v16);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v14;
            *(ptr_u *)&g_14abcdcb0 = v15;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v19 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v20 = (struct s_1417b4ea0_34 *)sub_1400ff260(((struct s_1400ff260_0 *)(v19->f0x10_64)), v19->f0x18_16, a1);
    if (v20 == NULL) {
        return;
    }
    if ((uint8_t)sub_14049eb70(a2, v20) == 0) {
        return;
    }
    v21 = (struct s_144d9f880_0 *)VCALL(v20, 7)(v20);
    v22 = *(ptr_u *)&g_146da6f90;
    if ((uint8_t)sub_144d9f880(v21, v22) != 0) {
        v23 = v20->f0x14_32;
        if (v23 == 0 || v20->f0x18_32 == 0) {
            return;
        }
        sub_1417b4e20(a4, v23, 1, 0); return;
    }
    v24 = (struct s_144d9f880_0 *)VCALL(v20, 7)(v20, v22);
    if ((uint8_t)sub_144d9f880(v24, ((void *)(*(uint64_u *)&g_146da7588))) == 0) {
        return;
    }
    v25 = v20->f0x14_32;
    if (v25 == 0 || v20->f0x18_32 == 0) {
        return;
    }
    sub_140db61c0(a4, v25, 1, 0); return;
}
