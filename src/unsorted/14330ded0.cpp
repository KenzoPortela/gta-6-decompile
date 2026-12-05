#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14330ded0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/140203d10.h"
#include "unsorted/14046ac80.h"
#include "unsorted/14056e730.h"
#include "unsorted/1413e2310.h"
#include "unsorted/14149dec0.h"
#include "unsorted/141b330f0.h"
#include "unsorted/141c9ad10.h"
#include "unsorted/142bd3670.h"
#include "unsorted/143245db0.h"
#include "unsorted/143306930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14572f580.h"
#include "unsorted/145851380.h"

void sub_14330ded0(struct s_14330df90_0 *a1)
{
    sub_14330df90(a1); return;
}

void sub_14330dee0(struct s_14330dee0_0 *a1)
{
    a1->f0xc_8 = 0;
    return;
}

void sub_14330def0(struct class_1463f1b30 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5, v10;
    uint32_t v8;
    struct s_14149e020_0 *v9;

    v1 = a1->f0x4e8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4e0_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    a1->f0x4e8_16 = 0;
    v5 = 1264;
    do {
        v6 = ((char *)((void *)a1)) + v5;
        v7 = ((char *)(v6)) + 4;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b9;
        v9 = (struct s_14149e020_0 *)(*(uint64_u *)(((char *)(v6)) + 8) + 24);
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        do {
            sub_14149e020(v9);
            v9 = ((struct s_140058f30_0 *)(((char *)((void *)v9)) + 40));
            v10 = v10 - 40;
        } while (v10 != 0);
    continue_b9:
        *(uint32_u *)v7 = 0;
        v5 = v5 + 16;
    } while (v5 != 5120);
    return;
}

void sub_14330df90(struct s_14330df90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v13, v32, v38, v53, v55;
    void *v2, *v10, *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v33, *v39, *v51, *v56;
    uint64_t v6, v7, v8, v14, v34, v43, v45, v48, v54, v57, v60;
    struct s_14330df90_32 *v9;
    int32_t v31, v37, v49, v50;
    struct s_14330df90_33 *v35;
    struct s_14330df90_36 *v36;
    int64_t v40, v44, v52;
    struct s_14330df90_34 *v41;
    struct s_14330df90_35 *v42;
    struct s_14330df90_37 *v46, *v47;
    struct s_14330df90_38 *v58, *v59;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1485686e0)));
    sub_1433071c0();
    a1->f0x7c_16 = 0;
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (v4 & 0xf) * 24;
    v8 = (uint64_t)(v4 >> 4) * 400 + v7;
    if (v8 != v6) {
        v9 = ((struct s_1400056a0_0 *)(((char *)(v2)) + (v8 + 16)));
        do {
            if ((v9->f0x4_32 | v9->f0x0_32) != 0) {
                v10 = (void *)v9->f0x10_64;
                if (v10 != NULL) {
                    VCALL(v10, 42)(v10, v7, v9, v6);
                    VCALL(v10, 0)(v10, 1);
                }
            }
            if (v4 == v3) {
                v7 = v3;
                goto continue_b19;
            }
            v7 = v4 + 1;
            for (;;) {
                if ((uint32_t)v7 >= v3) {
                    if ((uint32_t)v7 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf)))) goto continue_b19;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v3;
        continue_b19:
            v11 = a1->f0x10_32;
            v6 = (uint64_t)((uint32_t)v7 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v7 & 0xf) * 24;
            v12 = (void *)a1->f0x18_64;
            v9 = (struct s_14330df90_32 *)(v6 + 16);
            v4 = v7;
        } while (v6 != (uint64_t)(v11 & 0xfffffff) * 400 + (uint64_t)v12);
        v13 = v11;
        v2 = v12;
    } else {
        v13 = v1;
    }
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = ((char *)(v2)) + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v15)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v15)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v15)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v15)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v15)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v15)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v15)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v15)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v15)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v15)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v15)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v15)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v15)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v15)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v15)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 400;
        } while ((uint64_t)v13 * 400 != v14);
    }
    a1->f0x14_32 = 0;
    v31 = a1->f0x28_32;
    if (v31 < 1) {
        v32 = v31;
    } else {
        v33 = (void *)a1->f0x20_64;
        v34 = 0;
        for (;;) {
            v35 = ((struct s_14330df90_33 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3))));
            if (v35 != NULL) break;
            v34 = v34 + 1;
            if ((uint64_t)v31 == v34) {
                v32 = v31;
                goto L_b89;
            }
        }
        do {
            v36 = (struct s_14330df90_36 *)v35->f0x8_64;
            v37 = v36->f0x8_32;
            if (v37 < 1) {
                v38 = v37;
            } else {
                v39 = (void *)v36->f0x0_64;
                v40 = 0;
                for (;;) {
                    v41 = ((struct s_14330df90_34 *)(*(ptr_u *)(((char *)(v39)) + (v40 << 3))));
                    if (v41 == NULL) goto continue_14330e27d;
                    v38 = v37;
                    for (;;) {
                        v42 = (struct s_14330df90_35 *)v41->f0x8_64;
                        if (v42 != NULL) {
                            if (v42->f0xa_16 != 0) {
                                v43 = v42->f0x0_64;
                                if (v43 != 0) {
                                    sub_144d9c130(v43);
                                }
                            }
                            sub_144d9c130(((uint64_t)(v42)));
                            v38 = v36->f0x8_32;
                        }
                        v41 = (struct s_14330df90_34 *)v41->f0x10_64;
                        if (v41 != NULL) continue;
                        v44 = (int32_t)v40;
                        for (;;) {
                            v40 = v44 + 1;
                            if (v40 >= (int32_t)v38) goto break_b74;
                            v41 = ((struct s_14330df90_34 *)(*(ptr_u *)(v36->f0x0_64 + (v44 << 3) + 8)));
                            if (v41 != NULL) break;
                            v44 = v40;
                        }
                    }
                continue_14330e27d:
                    v40 = v40 + 1;
                    if (v37 == v40) {
                        v38 = v37;
                        break;
                    }
                }
            }
        break_b74:
            if (v38 != 0) {
                v45 = 0;
                do {
                    v46 = ((struct s_14330df90_37 *)(*(ptr_u *)(v36->f0x0_64 + (v45 << 3))));
                    if (v46 == NULL) goto continue_b79;
                    do {
                        v47 = (struct s_14330df90_37 *)v46->f0x10_64;
                        sub_144d9c130(((uint64_t)(v46)));
                        v46 = v47;
                    } while (v46 != NULL);
                    v38 = v36->f0x8_32;
                continue_b79:
                    v45 = v45 + 1;
                } while (v45 < v38);
            }
            v48 = v36->f0x0_64;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            sub_144d9c130(((uint64_t)(v36)));
            v49 = a1->f0x28_32;
            v35 = (struct s_14330df90_33 *)v35->f0x10_64;
            if (v35 != NULL) continue;
            v50 = v34 + 1;
            if (v50 >= v49) continue;
            v51 = (void *)a1->f0x20_64;
            v52 = (int64_t)v50 + 1;
            for (;;) {
                v35 = ((struct s_14330df90_33 *)(*(ptr_u *)(((char *)(v51)) + (v52 << 3) - 8)));
                if (v35 != NULL) break;
                if (v52 < v49) {
                    v52 = v52 + 1;
                } else {
                    break;
                }
            }
            v34 = v52 - 1;
        } while (v35 != NULL);
        v32 = v49;
    }
L_b89:
    v53 = a1->f0x30_32;
    if (((v53 != 0) & (v32 != 0)) == 1) {
        v54 = 0;
        v55 = v53;
        do {
            v56 = (void *)a1->f0x20_64;
            v57 = v54 << 3;
            v58 = ((struct s_14330df90_38 *)(*(ptr_u *)(((char *)(v56)) + v57)));
            if (v58 == NULL) goto continue_b94;
            do {
                v59 = (struct s_14330df90_38 *)v58->f0x10_64;
                sub_144d9c130(((uint64_t)(v58)));
                v55 = v55 - 1;
                v58 = v59;
            } while (v58 != NULL);
            v56 = (void *)a1->f0x20_64;
        continue_b94:
            *(uint64_u *)(((char *)(v56)) + v57) = 0;
            v54 = v54 + 1;
        } while (v54 < v32 && v55 != 0);
    }
    a1->f0x30_32 = 0;
    a1->f0x4c4_32 = 0;
    v60 = a1->f0x4c8_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    a1->f0x4c8_64 = 0;
    a1->f0x4c0_32 = 0;
    sub_14330e3e0(((struct s_14330e3e0_0 *)(((char *)((void *)a1)) + 128)));
    sub_1457327c0(((struct s_1400525e0_33 *)(a1)));
    sub_143307290(((struct s_143307290_0 *)(((char *)((void *)a1)) + 1168)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485686e0))); return;
}

int32_t sub_14330e3e0(struct s_14330e3e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v8, v10, v19, v22, v27, v30, v35, v37, v41;
    uint32_t v6, v11, v12, v14, v15, v17, v36, v38;
    void *v7, *v9, *v13, *v18, *v21, *v25, *v32, *v34;
    int32_t v16, v23, v24;
    struct s_14330e3e0_32 *v20;
    int64_t v26;
    struct s_14330e3e0_33 *v28, *v29;
    uint16_t v31, v33;
    struct s_14330e3e0_34 *v39, *v40;

    sub_145851940(a1);
    sub_14330e770(((struct s_14330e770_0 *)(((char *)((void *)a1)) + 664)));
    a1->f0x384_32 = 0;
    v1 = a1->f0x388_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x388_64 = 0;
    a1->f0x380_32 = 0;
    a1->f0x394_32 = 0;
    v2 = a1->f0x398_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x398_64 = 0;
    a1->f0x390_32 = 0;
    a1->f0x3a4_32 = 0;
    v3 = a1->f0x3a8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x3a8_64 = 0;
    a1->f0x3a0_32 = 0;
    a1->f0x3b4_32 = 0;
    v4 = a1->f0x3b8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x3b8_64 = 0;
    a1->f0x3b0_32 = 0;
    a1->f0x3c4_32 = 0;
    v5 = a1->f0x3c8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x3c8_64 = 0;
    a1->f0x3c0_32 = 0;
    v6 = a1->f0x370_32;
    v7 = (void *)a1->f0x378_64;
    if (v6 == 0) {
        v8 = 0;
    } else {
        v9 = v7;
        v8 = 0;
        while (*(uint32_u *)v9 == 0) {
            v8 = v8 + 1;
            if (v6 == v8) goto L_b23;
            v9 = ((char *)(v9)) + 16;
        }
    }
    if ((uint32_t)v8 != v6) {
        for (;;) {
            v10 = *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 4) + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            for (;;) {
                v11 = (uint32_t)v8 + 1;
                if (v11 >= v6) {
                    if (v11 == v6) {
                        v7 = (void *)a1->f0x378_64;
                        goto L_b23;
                    }
                    v8 = v11;
                } else {
                    if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 4)) != 0) break;
                    v8 = v11;
                }
            }
            v8 = v11;
        }
    }
L_b23:
    v12 = a1->f0x374_32;
    v13 = v7;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint32_u *)v13 = 0;
            a1->f0x374_32 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    if (a1->f0x370_32 != 0) {
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x378_64 = 0;
        a1->f0x370_32 = 0;
    }
    v16 = a1->f0x3d8_32;
    if (v16 < 1) {
        v17 = v16;
    } else {
        v18 = (void *)a1->f0x3d0_64;
        v19 = 0;
        for (;;) {
            v20 = ((struct s_14330e3e0_32 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
            if (v20 != NULL) break;
            v19 = v19 + 1;
            if ((uint64_t)v16 == v19) {
                v17 = v16;
                goto L_b46;
            }
        }
        do {
            v21 = (void *)v20->f0x8_64;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            sub_144d9c130(((uint64_t)(v21)));
            v23 = a1->f0x3d8_32;
            v20 = (struct s_14330e3e0_32 *)v20->f0x10_64;
            if (v20 != NULL) continue;
            v24 = v19 + 1;
            if (v24 >= v23) continue;
            v25 = (void *)a1->f0x3d0_64;
            v26 = (int64_t)v24 + 1;
            for (;;) {
                v20 = ((struct s_14330e3e0_32 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
                if (v20 != NULL) break;
                if (v26 < v23) {
                    v26 = v26 + 1;
                } else {
                    break;
                }
            }
            v19 = v26 - 1;
        } while (v20 != NULL);
        v17 = v23;
    }
L_b46:
    if (v17 != 0) {
        v27 = 0;
        do {
            v28 = ((struct s_14330e3e0_33 *)(*(ptr_u *)(a1->f0x3d0_64 + (v27 << 3))));
            if (v28 == NULL) goto continue_b51;
            do {
                v29 = (struct s_14330e3e0_33 *)v28->f0x10_64;
                sub_144d9c130(((uint64_t)(v28)));
                v28 = v29;
            } while (v28 != NULL);
            v17 = a1->f0x3d8_32;
        continue_b51:
            v27 = v27 + 1;
        } while (v27 < v17);
    }
    v30 = a1->f0x3d0_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = a1->f0x3f0_16;
    v32 = (void *)a1->f0x3e8_64;
    a1->f0x3d0_64 = 0;
    a1->f0x3e0_32 = 0;
    a1->f0x3d8_32 = 0;
    if (v31 != 0) {
        v33 = v31;
        v34 = v32;
        do {
            v35 = *(uint64_u *)v32;
            if (v35 != 0) {
                sub_144d9c130(v35);
                v33 = a1->f0x3f0_16;
                v34 = (void *)a1->f0x3e8_64;
            }
            v32 = ((char *)(v32)) + 8;
        } while ((uint64_t)v32 != (uint64_t)v34 + ((uint64_t)v33 << 3));
        v32 = v34;
    }
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    a1->f0x3e8_64 = 0;
    a1->f0x3f0_32 = 0;
    v36 = a1->f0x400_32;
    if (v36 != 0) {
        v37 = 0;
        v38 = v36;
        do {
            v39 = ((struct s_14330e3e0_34 *)(*(ptr_u *)(a1->f0x3f8_64 + (v37 << 3))));
            if (v39 == NULL) goto continue_b66;
            do {
                v40 = (struct s_14330e3e0_34 *)v39->f0x18_64;
                sub_144d9c130(((uint64_t)(v39)));
                v39 = v40;
            } while (v39 != NULL);
            v38 = a1->f0x400_32;
        continue_b66:
            v37 = v37 + 1;
        } while (v37 < v38);
    }
    v41 = a1->f0x3f8_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x3f8_64 = 0;
    a1->f0x408_32 = 0;
    a1->f0x400_32 = 0;
    return 0;
}

void sub_14330e770(struct s_14330e770_0 *a1)
{
    int32_t v1, v7, v10, v14, v16;
    uint32_t v2, v23, v25, v30, v31, v33;
    void *v3, *v8, *v11, *v17, *v34;
    uint64_t v4, v6, v12, v15, v19, v22, v24, v28, v29, v32, v35;
    struct s_14330e770_32 *v5;
    int64_t v9, v18;
    struct s_14330e770_33 *v13;
    struct s_14330e770_34 *v20, *v21;
    struct s_14330e770_35 *v26, *v27;
    struct s_14330e770_36 *v36, *v37;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14330e770_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = v5->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
                v2 = a1->f0x8_32;
            }
            v5 = (struct s_14330e770_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x0_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_14330e770_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    v10 = a1->f0x88_32;
    if (v10 >= 1) {
        v11 = (void *)a1->f0x80_64;
        v12 = 0;
        for (;;) {
            v13 = ((struct s_14330e770_33 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
            if (v13 != NULL) {
                v14 = v10;
                break;
            }
            v12 = v12 + 1;
            if ((uint64_t)v10 == v12) goto L_b29;
        }
        do {
            v15 = v13->f0x8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
                v14 = a1->f0x88_32;
            }
            v13 = (struct s_14330e770_33 *)v13->f0x10_64;
            if (v13 != NULL) continue;
            v16 = v12 + 1;
            if (v16 >= v14) continue;
            v17 = (void *)a1->f0x80_64;
            v18 = (int64_t)v16 + 1;
            for (;;) {
                v13 = ((struct s_14330e770_33 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
                if (v13 != NULL) break;
                if (v18 < v14) {
                    v18 = v18 + 1;
                } else {
                    break;
                }
            }
            v12 = v18 - 1;
        } while (v13 != NULL);
        v2 = a1->f0x8_32;
    }
L_b29:
    if (v2 != 0) {
        v19 = 0;
        do {
            v20 = ((struct s_14330e770_34 *)(*(ptr_u *)(a1->f0x0_64 + (v19 << 3))));
            if (v20 == NULL) goto continue_b34;
            do {
                v21 = (struct s_14330e770_34 *)v20->f0x10_64;
                sub_144d9c130(((uint64_t)(v20)));
                v20 = v21;
            } while (v20 != NULL);
            v2 = a1->f0x8_32;
        continue_b34:
            v19 = v19 + 1;
        } while (v19 < v2);
    }
    v22 = a1->f0x0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    v23 = a1->f0x88_32;
    if (v23 != 0) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = ((struct s_14330e770_35 *)(*(ptr_u *)(a1->f0x80_64 + (v24 << 3))));
            if (v26 == NULL) goto continue_b42;
            do {
                v27 = (struct s_14330e770_35 *)v26->f0x10_64;
                sub_144d9c130(((uint64_t)(v26)));
                v26 = v27;
            } while (v26 != NULL);
            v25 = a1->f0x88_32;
        continue_b42:
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v28 = a1->f0x80_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x80_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0x1c_32 = 0;
    v29 = a1->f0x20_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_14330e9e0(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 40)));
    v30 = a1->f0xb8_32;
    v31 = a1->f0xc0_32;
    if (((v31 != 0) & (v30 != 0)) != 1) {
        a1->f0xc0_32 = 0;
        sub_141b330f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 200))); return;
    }
    v32 = 0;
    v33 = v31;
    do {
        v34 = (void *)a1->f0xb0_64;
        v35 = v32 << 3;
        v36 = ((struct s_14330e770_36 *)(*(ptr_u *)(((char *)(v34)) + v35)));
        if (v36 == NULL) goto continue_b52;
        do {
            v37 = (struct s_14330e770_36 *)v36->f0x8_64;
            sub_144d9c130(((uint64_t)(v36)));
            v33 = v33 - 1;
            v36 = v37;
        } while (v36 != NULL);
        v34 = (void *)a1->f0xb0_64;
    continue_b52:
        *(uint64_u *)(((char *)(v34)) + v35) = 0;
        v32 = v32 + 1;
    } while (v32 < v30 && v33 != 0);
    a1->f0xc0_32 = 0;
    sub_141b330f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 200))); return;
}

int32_t sub_14330e9e0(struct s_14330e9e0_0 *a1)
{
    int32_t v1, v7;
    uint32_t v2;
    void *v3, *v8;
    uint64_t v4, v6, v10, v13;
    struct s_14330e9e0_32 *v5;
    int64_t v9;
    struct s_14330e9e0_33 *v11, *v12;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14330e9e0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = v5->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
                v2 = a1->f0x8_32;
            }
            v5 = (struct s_14330e9e0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x0_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_14330e9e0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    if (v2 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_14330e9e0_33 *)(*(ptr_u *)(a1->f0x0_64 + (v10 << 3))));
            if (v11 == NULL) goto continue_b19;
            do {
                v12 = (struct s_14330e9e0_33 *)v11->f0x10_64;
                sub_144d9c130(((uint64_t)(v11)));
                v11 = v12;
            } while (v11 != NULL);
            v2 = a1->f0x8_32;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 < v2);
    }
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

void class_1463f1ac0::vf3(uint32_t a2)
{
    sub_14330ead0(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

void sub_14330ead0(struct s_14330df90_0 *a1, uint32_t a2)
{
    if (a2 == 1) {
        sub_14330df90(a1); return;
    }
    return;
}
