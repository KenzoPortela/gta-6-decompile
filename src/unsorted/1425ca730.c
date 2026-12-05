#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ca730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140324f20.h"
#include "unsorted/1406b9a20.h"
#include "unsorted/140cba630.h"
#include "unsorted/141dbd6e0.h"
#include "unsorted/142493550.h"
#include "unsorted/142988520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1456c2e70.h"
#include "unsorted/145765f60.h"

void sub_1425ca730(struct s_1425ca730_0 *a1)
{
    void *v1, *v14, *v20, *v23, *v30, *v33, *v47;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v22, v32, v46, v49;
    uint16_t v12;
    uint32_t v15, v18, v19, v21, v25, v26, v28, v29, v31, v35, v36, v38, v39, v41, v44, v45, v48, v51,
        v52;
    struct s_1425ca730_32 *v17;
    struct s_1425ca730_33 *v24;
    struct s_1425ca730_34 *v27;
    struct s_1425ca730_35 *v34;
    struct s_1425ca730_36 *v37;
    struct s_1425ca730_37 *v40, *v42;
    struct s_1425ca730_38 *v43;
    struct s_1425ca730_39 *v50;

    sub_1425caca0(a1);
    v1 = (void *)a1->f0x678_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x5f4_32 = 0;
    v2 = a1->f0x5f8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x5f0_32 = 0;
    a1->f0x5f8_64 = 0;
    a1->f0x5e4_32 = 0;
    v3 = a1->f0x5e8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x5e0_32 = 0;
    a1->f0x5e8_64 = 0;
    a1->f0x5d4_32 = 0;
    v4 = a1->f0x5d8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x5d0_32 = 0;
    a1->f0x5d8_64 = 0;
    a1->f0x5c4_32 = 0;
    v5 = a1->f0x5c8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x5c0_32 = 0;
    a1->f0x5c8_64 = 0;
    a1->f0x5b4_32 = 0;
    v6 = a1->f0x5b8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x5b0_32 = 0;
    a1->f0x5b8_64 = 0;
    a1->f0x5a4_32 = 0;
    v7 = a1->f0x5a8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x5a0_32 = 0;
    a1->f0x5a8_64 = 0;
    a1->f0x594_32 = 0;
    v8 = a1->f0x598_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x590_32 = 0;
    a1->f0x598_64 = 0;
    a1->f0x584_32 = 0;
    v9 = a1->f0x588_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x580_32 = 0;
    a1->f0x588_64 = 0;
    a1->f0x574_32 = 0;
    v10 = a1->f0x578_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x570_32 = 0;
    a1->f0x578_64 = 0;
    a1->f0x564_32 = 0;
    v11 = a1->f0x568_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x560_32 = 0;
    a1->f0x568_64 = 0;
    v12 = a1->f0x46a_16;
    if (v12 != 0) {
        sub_145765f60(a1->f0x460_64, v12);
    }
    a1->f0x454_32 = 0;
    v13 = a1->f0x458_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x450_32 = 0;
    a1->f0x458_64 = 0;
    v14 = (void *)a1->f0xc8_64;
    v15 = a1->f0xc4_32;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            v17 = *(ptr_u *)(v14 + v16 + 8);
            if (v17 != NULL) {
                v18 = v17->f0x8_32;
                v17->f0x8_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = v17->f0xc_32;
                    v17->f0xc_32 = v19 - 1;
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v16 = v16 + 16;
            if ((uint64_t)v15 << 4 == v16) break;
        }
        v14 = (void *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v20 = (void *)a1->f0xb8_64;
    v21 = a1->f0xb4_32;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = v20 + v22;
            v24 = *(ptr_u *)(v23 + 40);
            if (v24 != NULL) {
                v25 = v24->f0x8_32;
                v24->f0x8_32 = v25 - 1;
                if (v25 == 1) {
                    VCALL(v24, 1)(v24);
                    v26 = v24->f0xc_32;
                    v24->f0xc_32 = v26 - 1;
                    if (v26 == 1) {
                        VCALL(v24, 2)(v24);
                    }
                }
            }
            v27 = *(ptr_u *)(v23 + 24);
            if (v27 == NULL) goto continue_b46;
            v28 = v27->f0x8_32;
            v27->f0x8_32 = v28 - 1;
            if (v28 != 1) goto continue_b46;
            VCALL(v27, 1)(v27);
            v29 = v27->f0xc_32;
            v27->f0xc_32 = v29 - 1;
            if (v29 == 1) {
                VCALL(v27, 2)(v27);
            }
        continue_b46:
            v22 = v22 + 48;
        } while (((uint64_t)v21 << 4) + ((uint64_t)v21 << 5) != v22);
        v20 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    v30 = (void *)a1->f0x88_64;
    v31 = a1->f0x84_32;
    if (v31 != 0) {
        v32 = 0;
        do {
            v33 = v30 + v32;
            v34 = *(ptr_u *)(v33 + 40);
            if (v34 != NULL) {
                v35 = v34->f0x8_32;
                v34->f0x8_32 = v35 - 1;
                if (v35 == 1) {
                    VCALL(v34, 1)(v34);
                    v36 = v34->f0xc_32;
                    v34->f0xc_32 = v36 - 1;
                    if (v36 == 1) {
                        VCALL(v34, 2)(v34);
                    }
                }
            }
            v37 = *(ptr_u *)(v33 + 24);
            if (v37 == NULL) goto continue_b60;
            v38 = v37->f0x8_32;
            v37->f0x8_32 = v38 - 1;
            if (v38 != 1) goto continue_b60;
            VCALL(v37, 1)(v37);
            v39 = v37->f0xc_32;
            v37->f0xc_32 = v39 - 1;
            if (v39 == 1) {
                VCALL(v37, 2)(v37);
            }
        continue_b60:
            v32 = v32 + 48;
        } while (((uint64_t)v31 << 4) + ((uint64_t)v31 << 5) != v32);
        v30 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    sub_1425caf10((void *)a1 + 112);
    sub_1425caf10((void *)a1 + 96);
    sub_1425caf10((void *)a1 + 80);
    sub_1425caf10((void *)a1 + 64);
    sub_1425caf10((void *)a1 + 48);
    v40 = (struct s_1425ca730_37 *)a1->f0x8_64;
    v41 = a1->f0x4_32;
    if (v41 != 0) {
        v42 = v40;
        do {
            v43 = (struct s_1425ca730_38 *)v42->f0x130_64;
            if (v43 != NULL) {
                v44 = v43->f0x8_32;
                v43->f0x8_32 = v44 - 1;
                if (v44 == 1) {
                    VCALL(v43, 1)(v43);
                    v45 = v43->f0xc_32;
                    v43->f0xc_32 = v45 - 1;
                    if (v45 == 1) {
                        VCALL(v43, 2)(v43);
                    }
                }
            }
            v42->f0x11c_32 = 0;
            v46 = v42->f0x120_64;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            v42->f0x118_32 = 0;
            v42->f0x120_64 = 0;
            v47 = (void *)v42->f0x10_64;
            v48 = v42->f0xc_32;
            if (v48 != 0) {
                v49 = 0;
                do {
                    v50 = *(ptr_u *)(v47 + v49 + 8);
                    if (v50 == NULL) goto continue_b83;
                    v51 = v50->f0x8_32;
                    v50->f0x8_32 = v51 - 1;
                    if (v51 != 1) goto continue_b83;
                    VCALL(v50, 1)(v50);
                    v52 = v50->f0xc_32;
                    v50->f0xc_32 = v52 - 1;
                    if (v52 == 1) {
                        VCALL(v50, 2)(v50);
                    }
                continue_b83:
                    v49 = v49 + 16;
                } while ((uint64_t)v48 << 4 != v49);
                v47 = (void *)v42->f0x10_64;
            }
            v42->f0xc_32 = 0;
            if ((uint64_t)v42 + 24 != (uint64_t)v47 && v47 != NULL) {
                sub_144d9c130(v47);
            }
            v42->f0x8_32 = 16;
            v42->f0x10_64 = 0;
            v42 = (void *)v42 + 344;
        } while ((uint64_t)v42 != (uint64_t)v41 * 344 + (uint64_t)v40);
        v40 = (struct s_1425ca730_37 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v40 != NULL) {
        sub_144d9c130(v40);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1425caca0(void *a1)
{
    sub_1425cb0a0(a1 + 232);
    sub_1425cb0a0(a1 + 240);
    sub_1425cb0a0(a1 + 248);
    sub_1425cb0a0(a1 + 256);
    sub_1425cb0a0(a1 + 264);
    sub_1425cb0a0(a1 + 272);
    sub_1425cb0a0(a1 + 280);
    sub_1425cb0a0(a1 + 288);
    sub_1425cb0a0(a1 + 296);
    sub_1425cb0a0(a1 + 304);
    sub_1425cb0d0(a1 + 352);
    sub_1425cb100(a1 + 312);
    sub_142988520(a1 + 1136, a1 + 1144, a1 + 1152, a1 + 1376);
    sub_142988520(a1 + 1256, a1 + 1264, a1 + 1272, a1 + 1456);
    sub_1425cb0d0(a1 + 360);
    sub_1425cb100(a1 + 320);
    sub_142988520(a1 + 1160, a1 + 1168, a1 + 1176, a1 + 1392);
    sub_142988520(a1 + 1280, a1 + 1288, a1 + 1296, a1 + 1472);
    sub_1425cb0d0(a1 + 368);
    sub_1425cb100(a1 + 328);
    sub_142988520(a1 + 1184, a1 + 1192, a1 + 1200, a1 + 1408);
    sub_142988520(a1 + 1304, a1 + 1312, a1 + 1320, a1 + 1488);
    sub_1425cb0d0(a1 + 376);
    sub_1425cb100(a1 + 336);
    sub_142988520(a1 + 1208, a1 + 1216, a1 + 1224, a1 + 1424);
    sub_142988520(a1 + 1328, a1 + 1336, a1 + 1344, a1 + 1504);
    sub_1425cb0d0(a1 + 384);
    sub_1425cb100(a1 + 344);
    sub_142988520(a1 + 1232, a1 + 1240, a1 + 1248, a1 + 1440);
    sub_142988520(a1 + 1352, a1 + 1360, a1 + 1368, a1 + 1520); return;
}

void sub_1425caf10(struct s_1425caf10_0 *a1)
{
    struct s_1425caf10_32 *v1, *v3;
    uint32_t v2, v6, v9, v10, v12, v13;
    uint64_t v4, v7, v14;
    void *v5;
    struct s_1425caf10_33 *v8;
    struct s_1425caf10_34 *v11;

    v1 = (struct s_1425caf10_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v3->f0x104_32 = 0;
            v4 = v3->f0x108_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x100_32 = 0;
            v3->f0x108_64 = 0;
            v5 = (void *)v3->f0xf8_64;
            v6 = v3->f0xf4_32;
            if (v6 != 0) {
                v7 = 0;
                for (;;) {
                    v8 = *(ptr_u *)(v5 + v7 + 8);
                    if (v8 != NULL) {
                        v9 = v8->f0x8_32;
                        v8->f0x8_32 = v9 - 1;
                        if (v9 == 1) {
                            VCALL(v8, 1)(v8);
                            v10 = v8->f0xc_32;
                            v8->f0xc_32 = v10 - 1;
                            if (v10 == 1) {
                                VCALL(v8, 2)(v8);
                            }
                        }
                    }
                    v7 = v7 + 16;
                    if ((uint64_t)v6 << 4 == v7) break;
                }
                v5 = (void *)v3->f0xf8_64;
            }
            v3->f0xf4_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v3->f0xf0_32 = 0;
            v3->f0xf8_64 = 0;
            v11 = (struct s_1425caf10_34 *)v3->f0xe8_64;
            if (v11 != NULL) {
                v12 = v11->f0x8_32;
                v11->f0x8_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(v11, 1)(v11);
                    v13 = v11->f0xc_32;
                    v11->f0xc_32 = v13 - 1;
                    if (v13 == 1) {
                        VCALL(v11, 2)(v11);
                    }
                }
            }
            sub_144fefc30((void *)v3 + 184);
            v3->f0xa4_32 = 0;
            v14 = v3->f0xa8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v3->f0xa0_32 = 0;
            v3->f0xa8_64 = 0;
            v3 = (void *)v3 + 272;
        } while ((uint64_t)v3 != (uint64_t)v2 * 272 + (uint64_t)v1);
        v1 = (struct s_1425caf10_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1425cb0a0(void *a1)
{
    struct s_142493ee0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_142493ee0(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1425cb0d0(void *a1)
{
    struct s_1406b9a20_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1406b9a20(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1425cb100(void *a1)
{
    struct class_146197d60 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1456c2e70(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}
