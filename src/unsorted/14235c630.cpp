#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235c630.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004850.h"
#include "unsorted/140005030.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140057650.h"
#include "unsorted/14006ceb0.h"
#include "unsorted/1400fe7d0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140218100.h"
#include "unsorted/14027aa70.h"
#include "unsorted/140308b50.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14049b7c0.h"
#include "unsorted/14049b7f0.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1407ecf30.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140b12cc0.h"
#include "unsorted/140e4f990.h"
#include "unsorted/140e4f9e0.h"
#include "unsorted/140e4fa00.h"
#include "unsorted/140e4fa20.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/1412db420.h"
#include "unsorted/14139b230.h"
#include "unsorted/1413b6800.h"
#include "unsorted/141440760.h"
#include "unsorted/1415dd550.h"
#include "unsorted/14164bd00.h"
#include "unsorted/1419936d0.h"
#include "unsorted/141a59d00.h"
#include "unsorted/141cd5210.h"
#include "unsorted/141db5b50.h"
#include "unsorted/141dbcf60.h"
#include "unsorted/141dcf3a0.h"
#include "unsorted/141e03d30.h"
#include "unsorted/141f6c160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145807260.h"
#include "unsorted/1458072c0.h"
#include "unsorted/14583bf50.h"
#include "unsorted/145902790.h"
#include "unsorted/14591e5c0.h"
#include "unsorted/145a1ef50.h"
#include "unsorted/145a1efa0.h"
#include "unsorted/145a1efc0.h"
#include "unsorted/145b8f820.h"
#include "unsorted/145c17070.h"
#include "unsorted/145ca3600.h"
#include "unsorted/145eaae20.h"

void sub_14235c630(void)
{
    uint16_t v1, v4, v10, v17;
    struct s_14235c630_32 *v2, *v3;
    void *v5, *v7, *v18, *v20;
    uint64_t v6, v8, v9, v12, v16, v19, v21, v24, v25, v26, v27, v28, v29;
    uint32_t v11, v13, v23;
    struct s_14235c630_33 *v14, *v15;
    struct s_1403c9020_0 *v22;

    v1 = *(uint16_u *)&g_14ab46542;
    if (v1 != 0) {
        v2 = ((struct s_1412db420_34 *)(*(ptr_u *)&g_14ab46538));
        v3 = v2;
        do {
            v4 = v3->f0x12_16;
            if (v4 == 0) goto continue_b13;
            v5 = (void *)v3->f0x8_64;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                if (*(uint16_u *)(((char *)(v7)) + 34) != 0) {
                    v8 = *(uint64_u *)(((char *)(v7)) + 24);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
                if (*(uint16_u *)(((char *)(v7)) + 18) == 0) goto continue_b10;
                v9 = *(uint64_u *)(((char *)(v7)) + 8);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b10:
                v6 = v6 + 40;
            } while ((uint64_t)((uint32_t)v4 << 3) * 5 != v6);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        continue_b13:
            v3 = ((struct s_1412db420_34 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v10 = *(uint16_u *)&g_14ab46532;
    if (v10 != 0) {
        sub_14235e4c0(((void *)(*(uint64_u *)&g_14ab46528)), v10);
    }
    v11 = *(uint32_u *)&g_14ab464d0;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = ((struct s_14235c630_33 *)(*(ptr_u *)(*(uint64_u *)&g_14ab464c8 + (v12 << 3))));
            if (v14 == NULL) goto continue_b23;
            do {
                v15 = (struct s_14235c630_33 *)v14->f0x100_64;
                ((struct class_1461c01c0 *)((struct class_1461c01c0 *)((uint64_t)v14 + 16)))->dtor();
                sub_144d9c130(((uint64_t)(v14)));
                v14 = v15;
            } while (v14 != NULL);
            v13 = *(uint32_u *)&g_14ab464d0;
        continue_b23:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = *(uint64_u *)&g_14ab464c8;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_14ab464c8 = 0;
    *(uint32_u *)&g_14ab464d8 = 0;
    *(uint32_u *)&g_14ab464d0 = 0;
    v17 = *(uint16_u *)&g_14ab46132;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14ab46128;
        v19 = 0;
        do {
            v20 = ((char *)(v18)) + v19;
            if (*(uint16_u *)(((char *)(v20)) + 18) == 0) goto continue_b31;
            v21 = *(uint64_u *)(((char *)(v20)) + 8);
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        continue_b31:
            v19 = v19 + 24;
        } while ((uint64_t)((uint32_t)v17 << 3) * 3 != v19);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    sub_14139b230(((struct s_14139b230_0 *)(&g_14ab45f14)));
    sub_14139b230(((struct s_14139b230_0 *)(&g_14ab45f08)));
    sub_14139b230(((struct s_14139b230_0 *)(&g_14ab45efc)));
    sub_14139b230(((struct s_14139b230_0 *)(&g_14ab45ef0)));
    v22 = ((struct s_140008d40_0 *)(*(ptr_u *)&g_14ab45ee8));
    v23 = *(uint32_u *)&g_14ab45ee4;
    if (v23 != 0) {
        v24 = (uint64_t)v23 << 4;
        do {
            sub_1403c9020(v22);
            v22 = ((struct s_140008d40_0 *)(((char *)((void *)v22)) + 16));
            v24 = v24 - 16;
        } while (v24 != 0);
        v22 = ((struct s_140008d40_0 *)(*(ptr_u *)&g_14ab45ee8));
    }
    *(uint32_u *)&g_14ab45ee4 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    *(uint32_u *)&g_14ab45ee0 = 0;
    *(uint64_u *)&g_14ab45ee8 = 0;
    *(uint32_u *)&g_14ab45ed4 = 0;
    v25 = *(uint64_u *)&g_14ab45ed8;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&g_14ab45ed0 = 0;
    *(uint64_u *)&g_14ab45ed8 = 0;
    *(uint32_u *)&g_14ab45ec4 = 0;
    v26 = *(uint64_u *)&g_14ab45ec8;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_14ab45ec0 = 0;
    *(uint64_u *)&g_14ab45ec8 = 0;
    *(uint32_u *)&g_14ab45eb4 = 0;
    v27 = *(uint64_u *)&g_14ab45eb8;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_14ab45eb0 = 0;
    *(uint64_u *)&g_14ab45eb8 = 0;
    *(uint32_u *)&g_14ab45ea4 = 0;
    v28 = *(uint64_u *)&g_14ab45ea8;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&g_14ab45ea0 = 0;
    *(uint64_u *)&g_14ab45ea8 = 0;
    *(uint32_u *)&g_14ab45e94 = 0;
    v29 = *(uint64_u *)&g_14ab45e98;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&g_14ab45e90 = 0;
    *(uint64_u *)&g_14ab45e98 = 0;
    return;
}

void sub_14235c920(void)
{
    uint32_t v1, v19, v37;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;

    v1 = *(uint32_u *)&g_14751e4a0;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 + (uint64_t)g_14751e4b0;
            if (!sub_overflow_s8(0, *(uint8_t *)v3)) {
                *(uint8_t *)v3 = 128;
            }
            v4 = v2 + (uint64_t)g_14751e4b1;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v2 + (uint64_t)g_14751e4b2;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v2 + (uint64_t)g_14751e4b3;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v2 + (uint64_t)g_14751e4b4;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v2 + (uint64_t)g_14751e4b5;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v2 + (uint64_t)g_14751e4b6;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v2 + (uint64_t)g_14751e4b7;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v2 + (uint64_t)g_14751e4b8;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v2 + (uint64_t)g_14751e4b9;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v2 + (uint64_t)g_14751e4ba;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v2 + (uint64_t)g_14751e4bb;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v2 + (uint64_t)g_14751e4bc;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v2 + (uint64_t)g_14751e4bd;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v2 + (uint64_t)g_14751e4be;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v2 + (uint64_t)g_14751e4bf;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v2 = v2 + 272;
        } while ((uint64_t)v1 * 272 != v2);
    }
    *(uint64_u *)&g_14751e4a0 = 16;
    v19 = *(uint32_u *)&g_14751d390;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = v20 + (uint64_t)g_14751d3a0;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v20 + (uint64_t)g_14751d3a1;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v20 + (uint64_t)g_14751d3a2;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v20 + (uint64_t)g_14751d3a3;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v20 + (uint64_t)g_14751d3a4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v20 + (uint64_t)g_14751d3a5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v20 + (uint64_t)g_14751d3a6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v20 + (uint64_t)g_14751d3a7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v20 + (uint64_t)g_14751d3a8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v20 + (uint64_t)g_14751d3a9;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v20 + (uint64_t)g_14751d3aa;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v20 + (uint64_t)g_14751d3ab;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v20 + (uint64_t)g_14751d3ac;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v20 + (uint64_t)g_14751d3ad;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v20 + (uint64_t)g_14751d3ae;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v20 + (uint64_t)g_14751d3af;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v20 = v20 + 272;
        } while ((uint64_t)v19 * 272 != v20);
    }
    *(uint64_u *)&g_14751d390 = 16;
    v37 = *(uint32_u *)&g_14751b180;
    if (v37 == 0) {
        *(uint64_u *)&g_14751b180 = 32;
        return;
    }
    v38 = 0;
    do {
        v39 = v38 + (uint64_t)g_14751b190;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v38 + (uint64_t)g_14751b191;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v38 + (uint64_t)g_14751b192;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v38 + (uint64_t)g_14751b193;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v38 + (uint64_t)g_14751b194;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v38 + (uint64_t)g_14751b195;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v38 + (uint64_t)g_14751b196;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v38 + (uint64_t)g_14751b197;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v38 + (uint64_t)g_14751b198;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v38 + (uint64_t)g_14751b199;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v38 + (uint64_t)g_14751b19a;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v38 + (uint64_t)g_14751b19b;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v38 + (uint64_t)g_14751b19c;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v38 + (uint64_t)g_14751b19d;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v38 + (uint64_t)g_14751b19e;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v38 + (uint64_t)g_14751b19f;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v38 = v38 + 272;
    } while ((uint64_t)v37 * 272 != v38);
    *(uint64_u *)&g_14751b180 = 32;
    return;
}

void sub_14235cd10(void)
{
    uint32_t v1, v19;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;

    v1 = *(uint32_u *)&g_14a019c30;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 + (uint64_t)g_14a019c40;
            if (!sub_overflow_s8(0, *(uint8_t *)v3)) {
                *(uint8_t *)v3 = 128;
            }
            v4 = v2 + (uint64_t)g_14a019c41;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v2 + (uint64_t)g_14a019c42;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v2 + (uint64_t)g_14a019c43;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v2 + (uint64_t)g_14a019c44;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v2 + (uint64_t)g_14a019c45;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v2 + (uint64_t)g_14a019c46;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v2 + (uint64_t)g_14a019c47;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v2 + (uint64_t)g_14a019c48;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v2 + (uint64_t)g_14a019c49;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v2 + (uint64_t)g_14a019c4a;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v2 + (uint64_t)g_14a019c4b;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v2 + (uint64_t)g_14a019c4c;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v2 + (uint64_t)g_14a019c4d;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v2 + (uint64_t)g_14a019c4e;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v2 + (uint64_t)g_14a019c4f;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v2 = v2 + 272;
        } while ((uint64_t)v1 * 272 != v2);
    }
    *(uint64_u *)&g_14a019c30 = 16;
    v19 = *(uint32_u *)&g_149ff8320;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = v20 + (uint64_t)g_149ff8330;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v20 + (uint64_t)g_149ff8331;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v20 + (uint64_t)g_149ff8332;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v20 + (uint64_t)g_149ff8333;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v20 + (uint64_t)g_149ff8334;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v20 + (uint64_t)g_149ff8335;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v20 + (uint64_t)g_149ff8336;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v20 + (uint64_t)g_149ff8337;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v20 + (uint64_t)g_149ff8338;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v20 + (uint64_t)g_149ff8339;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v20 + (uint64_t)g_149ff833a;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v20 + (uint64_t)g_149ff833b;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v20 + (uint64_t)g_149ff833c;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v20 + (uint64_t)g_149ff833d;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v20 + (uint64_t)g_149ff833e;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v20 + (uint64_t)g_149ff833f;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v20 = v20 + 8592;
        } while ((uint64_t)v19 * 8592 != v20);
    }
    *(uint64_u *)&g_149ff8320 = 16;
    sub_14235db60(((struct s_1401f48c0_0 *)(&g_149ff00f0)));
    *(uint32_u *)&g_149ff00dc = 0;
    v37 = *(uint64_u *)&g_149ff00e0;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&g_149ff00d8 = 0;
    *(uint64_u *)&g_149ff00e0 = 0;
    *(uint32_u *)&g_149ff00cc = 0;
    v38 = *(uint64_u *)&g_149ff00d0;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    *(uint32_u *)&g_149ff00c8 = 0;
    *(uint64_u *)&g_149ff00d0 = 0;
    *(uint32_u *)&g_149ff00bc = 0;
    v39 = *(uint64_u *)&g_149ff00c0;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&g_149ff00b8 = 0;
    *(uint64_u *)&g_149ff00c0 = 0;
    *(uint32_u *)&g_149ff009c = 0;
    v40 = *(uint64_u *)&g_149ff00a0;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&g_149ff0098 = 0;
    *(uint64_u *)&g_149ff00a0 = 0;
    return;
}

void sub_14235d0b0(void)
{
    *(uint64_u *)&g_1475264dc = 5;
    *(uint64_u *)&g_147526458 = 5;
    *(uint64_u *)&g_1475263d4 = 5;
    *(uint64_u *)&g_147526350 = 5;
    return;
}

void sub_14235d0e0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147526580))->dtor(); return;
}

void sub_14235d0f0(void)
{
    struct s_145b8f820_0 *v1;

    v1 = (struct s_145b8f820_0 *)sub_144d9c160(104);
    if (v1 != NULL) {
        sub_145b8f820(v1);
    }
    return;
}

void sub_14235d120(uint64_t a1, struct s_145b8f820_0 *a2)
{
    if (a2 != NULL) {
        sub_145b8f820(a2); return;
    }
    return;
}

void sub_14235d130(uint64_t a1, struct s_14235d130_1 *a2)
{
    uint64_t v1, v2, v5, v8, v9;
    uint16_t v3;
    void *v4, *v6, *v7;

    sub_14235d200(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 48)));
    v1 = a2->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    if (a2->f0x2a_16 != 0) {
        v2 = a2->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x12_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        *(uint32_u *)(((char *)(v6)) + 236) = 0;
        v7 = ((char *)(v6)) + 240;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(((char *)(v6)) + 232) = 0;
        *(uint64_u *)v7 = 0;
        if (*(uint16_u *)(((char *)(v6)) + 226) == 0) goto continue_b12;
        v9 = *(uint64_u *)(((char *)(v6)) + 216);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    continue_b12:
        v5 = v5 + 256;
    } while ((uint32_t)v3 << 8 != v5);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_14235d200(struct s_14235d200_0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b43;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = ((char *)(v8)) + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = ((char *)(v12)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = ((char *)(v12)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v12)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v12)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v12)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v12)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v12)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v12)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v12)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v12)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v12)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v12)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v12)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v12)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v12)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 3152;
                } while ((uint64_t)v10 * 3152 != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b43:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 400;
    } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_14235d390(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468730d8));
}

void sub_14235d3a0(void)
{
    struct s_145807270_0 *v1;

    v1 = (struct s_145807270_0 *)sub_144d9c160(120);
    if (v1 != NULL) {
        sub_145807270(v1);
    }
    return;
}

struct class_14659e650 *sub_14235d3d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872ca0));
}

void sub_14235d3e0(void)
{
    struct s_1458072c0_0 *v1;

    v1 = (struct s_1458072c0_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_1458072c0(v1);
    }
    return;
}

void sub_14235d410(uint64_t a1, struct s_1458072c0_0 *a2)
{
    if (a2 != NULL) {
        sub_1458072c0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14235d420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872b30));
}

void sub_14235d430(void)
{
    struct s_141a59d10_0 *v1;

    v1 = (struct s_141a59d10_0 *)sub_144d9c160(248);
    if (v1 != NULL) {
        sub_141a59d10(v1);
    }
    return;
}

void sub_14235d460(uint64_t a1, struct s_14235d460_1 *a2)
{
    uint64_t v1, v2;

    a2->f0xe4_32 = 0;
    v1 = a2->f0xe8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xe0_32 = 0;
    a2->f0xe8_64 = 0;
    if (a2->f0xda_16 != 0) {
        v2 = a2->f0xd0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14235d4c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872a48));
}

void sub_14235d4d0(uint64_t a1, struct s_14235d4d0_1 *a2)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 3152;
        } while ((uint64_t)v2 * 3152 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14235d600(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872950));
}

void sub_14235d610(void)
{
    struct s_141f6c160_0 *v1;

    v1 = (struct s_141f6c160_0 *)sub_144d9c160(240);
    if (v1 != NULL) {
        sub_141f6c160(v1);
    }
    return;
}

void sub_14235d640(uint64_t a1, struct s_141f6c160_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141f6c160(a2); return;
}

void sub_14235d650(uint64_t a1, struct s_14235d650_1 *a2)
{
    uint64_t v1, v2;

    a2->f0xdc_32 = 0;
    v1 = a2->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xd8_32 = 0;
    a2->f0xe0_64 = 0;
    if (a2->f0xd2_16 != 0) {
        v2 = a2->f0xc8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14235d6b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872798));
}

void sub_14235d6c0(void)
{
    struct s_140e4f990_0 *v1;

    v1 = (struct s_140e4f990_0 *)sub_144d9c160(192);
    if (v1 != NULL) {
        sub_140e4f990(v1);
        sub_140e4f990(((struct s_140004850_16 *)(((char *)((void *)v1)) + 96)));
    }
    return;
}

struct class_14659e650 *sub_14235d700(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468726a8));
}

void sub_14235d710(void)
{
    struct s_140e4f990_0 *v1;

    v1 = (struct s_140e4f990_0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        sub_140e4f990(v1);
    }
    return;
}

void sub_14235d740(uint64_t a1, struct s_140e4f990_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e4f990(a2); return;
}

struct class_14659e650 *sub_14235d750(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872528));
}

void sub_14235d760(void)
{
    struct s_140e4fa00_0 *v1;

    v1 = (struct s_140e4fa00_0 *)sub_144d9c160(20);
    if (v1 != NULL) {
        sub_140e4fa00(v1);
    }
    return;
}

void sub_14235d790(uint64_t a1, struct s_140e4fa00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e4fa00(a2); return;
}

struct class_14659e650 *sub_14235d7a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872410));
}

void sub_14235d7b0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_14235d7f0(v1);
    }
    return;
}

void sub_14235d7e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14235d7f0(a2); return;
}

void *sub_14235d7f0(void *a1)
{
    sub_140e4f9e0(a1);
    sub_140e4f9e0(((char *)(a1)) + 8);
    sub_140e4f9e0(((char *)(a1)) + 16);
    sub_140e4f9e0(((char *)(a1)) + 24);
    return a1;
}

struct class_14659e650 *sub_14235d830(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872270));
}

void sub_14235d840(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8);
    if (v1 != NULL) {
        sub_140e4f9e0(v1);
    }
    return;
}

void sub_14235d870(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e4f9e0(a2); return;
}

struct class_14659e650 *sub_14235d880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468721c8));
}

void sub_14235d890(void)
{
    struct s_140e4fa20_0 *v1;

    v1 = (struct s_140e4fa20_0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_140e4fa20(v1);
    }
    return;
}

void sub_14235d8c0(uint64_t a1, struct s_140e4fa20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e4fa20(a2); return;
}

void sub_14235d8d0(uint64_t a1, struct class_1461c0210 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461c0210 *)(a2))->ctor(); return;
    }
    return;
}

void sub_14235d8e0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(176);
    if (v1 != NULL) {
        sub_145a1ef50(v1);
    }
    return;
}

void sub_14235d910(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        sub_145a1ef50(a2); return;
    }
    return;
}

void sub_14235d920(uint64_t a1, struct s_14235d920_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_1403c9020_0 *)a2->f0xa8_64;
    v2 = a2->f0xa4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0xa8_64;
    }
    a2->f0xa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0xa0_32 = 0;
    a2->f0xa8_64 = 0;
    a2->f0x14_32 = 0;
    v4 = a2->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v5 = a2->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14235d9c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871c00));
}

void sub_14235d9d0(void)
{
    struct s_145a1efc0_0 *v1;

    v1 = (struct s_145a1efc0_0 *)sub_144d9c160(52);
    if (v1 != NULL) {
        sub_145a1efc0(v1);
    }
    return;
}

void sub_14235da00(uint64_t a1, struct s_145a1efc0_0 *a2)
{
    if (a2 != NULL) {
        sub_145a1efc0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14235da10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871990));
}

void sub_14235da20(uint64_t a1, struct s_14235da20_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14235da80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468718a8));
}

void sub_14235da90(void)
{
    struct s_14591e5d0_0 *v1;

    v1 = (struct s_14591e5d0_0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_14591e5d0(v1);
    }
    return;
}

void sub_14235dac0(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_1403c9020(a2); return;
}

struct class_14659e650 *sub_14235dad0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871660));
}

void sub_14235dae0(void)
{
    struct s_145a1efa0_0 *v1;

    v1 = (struct s_145a1efa0_0 *)sub_144d9c160(36);
    if (v1 != NULL) {
        sub_145a1efa0(v1);
    }
    return;
}

void sub_14235db10(uint64_t a1, struct s_145a1efa0_0 *a2)
{
    if (a2 != NULL) {
        sub_145a1efa0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14235db20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871498));
}

void sub_14235db30(void)
{
    struct s_1459027a0_0 *v1;

    v1 = (struct s_1459027a0_0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        sub_1459027a0(v1);
    }
    return;
}

void sub_14235db60(struct s_14235db60_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50,
        *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69,
        *v70, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87,
        *v88, *v89, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104,
        *v105, *v106, *v107, *v108;
    uint32_t v2, v52, v71, v90;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v53, v72,
        v91, v109;

    v1 = (void *)a1->f0x8190_64;
    v2 = a1->f0x8188_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                *(uint32_u *)(((char *)(v4)) + 36) = 0;
                v5 = ((char *)(v4)) + 40;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)(((char *)(v4)) + 32) = 0;
                *(uint64_u *)v5 = 0;
            }
            v7 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v4)) + 100) = 0;
                v8 = ((char *)(v4)) + 104;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(((char *)(v4)) + 96) = 0;
                *(uint64_u *)v8 = 0;
            }
            v10 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint32_u *)(((char *)(v4)) + 164) = 0;
                v11 = ((char *)(v4)) + 168;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v4)) + 160) = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint32_u *)(((char *)(v4)) + 228) = 0;
                v14 = ((char *)(v4)) + 232;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v4)) + 224) = 0;
                *(uint64_u *)v14 = 0;
            }
            v16 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint32_u *)(((char *)(v4)) + 292) = 0;
                v17 = ((char *)(v4)) + 296;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(((char *)(v4)) + 288) = 0;
                *(uint64_u *)v17 = 0;
            }
            v19 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(((char *)(v4)) + 356) = 0;
                v20 = ((char *)(v4)) + 360;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(((char *)(v4)) + 352) = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint32_u *)(((char *)(v4)) + 420) = 0;
                v23 = ((char *)(v4)) + 424;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(((char *)(v4)) + 416) = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint32_u *)(((char *)(v4)) + 484) = 0;
                v26 = ((char *)(v4)) + 488;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(((char *)(v4)) + 480) = 0;
                *(uint64_u *)v26 = 0;
            }
            v28 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(((char *)(v4)) + 548) = 0;
                v29 = ((char *)(v4)) + 552;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)(v4)) + 544) = 0;
                *(uint64_u *)v29 = 0;
            }
            v31 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(((char *)(v4)) + 612) = 0;
                v32 = ((char *)(v4)) + 616;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(((char *)(v4)) + 608) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(((char *)(v4)) + 676) = 0;
                v35 = ((char *)(v4)) + 680;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(((char *)(v4)) + 672) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(((char *)(v4)) + 740) = 0;
                v38 = ((char *)(v4)) + 744;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(((char *)(v4)) + 736) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(((char *)(v4)) + 804) = 0;
                v41 = ((char *)(v4)) + 808;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(((char *)(v4)) + 800) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(((char *)(v4)) + 868) = 0;
                v44 = ((char *)(v4)) + 872;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(((char *)(v4)) + 864) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(((char *)(v4)) + 932) = 0;
                v47 = ((char *)(v4)) + 936;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(((char *)(v4)) + 928) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v4)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
            *(uint8_t *)v49 = 128;
            *(uint32_u *)(((char *)(v4)) + 996) = 0;
            v50 = ((char *)(v4)) + 1000;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(((char *)(v4)) + 992) = 0;
            *(uint64_u *)v50 = 0;
        continue_b66:
            v3 = v3 + 1040;
        } while ((uint64_t)v2 * 1040 != v3);
        v1 = (void *)a1->f0x8190_64;
    }
    a1->f0x818c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8188_32 = 0;
    a1->f0x8190_64 = 0;
    v52 = a1->f0x7060_32;
    if (v52 != 0) {
        v53 = 0;
        do {
            v54 = ((char *)((void *)a1)) + v53;
            v55 = ((char *)(v54)) + 0x7070;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v54)) + 0x7071;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v54)) + 0x7072;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v54)) + 0x7073;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v54)) + 0x7074;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v54)) + 0x7075;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v54)) + 0x7076;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v54)) + 0x7077;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v54)) + 0x7078;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v54)) + 0x7079;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v54)) + 0x707a;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v54)) + 0x707b;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v54)) + 0x707c;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v54)) + 0x707d;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v54)) + 0x707e;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v54)) + 0x707f;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v53 = v53 + 272;
        } while ((uint64_t)v52 * 272 != v53);
    }
    a1->f0x7060_64 = 16;
    v71 = a1->f0x5750_32;
    if (v71 != 0) {
        v72 = 0;
        do {
            v73 = ((char *)((void *)a1)) + v72;
            v74 = ((char *)(v73)) + 0x5760;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v73)) + 0x5761;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v73)) + 0x5762;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v73)) + 0x5763;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v73)) + 0x5764;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v73)) + 0x5765;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v73)) + 0x5766;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v73)) + 0x5767;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v73)) + 0x5768;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v73)) + 0x5769;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v73)) + 0x576a;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v73)) + 0x576b;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v73)) + 0x576c;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v73)) + 0x576d;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v73)) + 0x576e;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v73)) + 0x576f;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v72 = v72 + 400;
        } while ((uint64_t)v71 * 400 != v72);
    }
    a1->f0x5750_64 = 16;
    v90 = a1->f0x3640_32;
    if (v90 != 0) {
        v91 = 0;
        do {
            v92 = ((char *)((void *)a1)) + v91;
            v93 = ((char *)(v92)) + 0x3650;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v92)) + 0x3651;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v92)) + 0x3652;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v92)) + 0x3653;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v92)) + 0x3654;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v92)) + 0x3655;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v92)) + 0x3656;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v92)) + 0x3657;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v92)) + 0x3658;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v92)) + 0x3659;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v92)) + 0x365a;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v92)) + 0x365b;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v92)) + 0x365c;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v92)) + 0x365d;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v92)) + 0x365e;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v92)) + 0x365f;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v91 = v91 + 528;
        } while ((uint64_t)v90 * 528 != v91);
    }
    a1->f0x3640_64 = 16;
    a1->f0x1d38_64 = 64;
    a1->f0x430_64 = 64;
    a1->f0x17c_32 = 0;
    v109 = a1->f0x180_64;
    if (v109 != 0) {
        sub_144d9c130(v109);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    return;
}

void sub_14235e410(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_145ca3600(v1);
    }
    return;
}

void sub_14235e440(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    if (a2 != NULL) {
        sub_145ca3600(a2); return;
    }
    return;
}

void sub_14235e450(uint64_t a1, struct s_14235e450_1 *a2)
{
    uint64_t v1;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_1403c9020(a2); return;
}

struct class_14659e650 *sub_14235e480(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871150));
}

void sub_14235e490(void)
{
    struct s_14583bf60_0 *v1;

    v1 = (struct s_14583bf60_0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        sub_14583bf60(v1);
    }
    return;
}

void sub_14235e4c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    v1 = a2;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        if (*(uint16_u *)(((char *)(v3)) + 74) != 0) {
            v4 = *(uint64_u *)(((char *)(v3)) + 64);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 58) != 0) {
            v5 = *(uint64_u *)(((char *)(v3)) + 48);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 42) != 0) {
            v6 = *(uint64_u *)(((char *)(v3)) + 32);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 26) == 0) goto continue_b13;
        v7 = *(uint64_u *)(((char *)(v3)) + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b13:
        sub_1403c9020(((struct s_140008d40_0 *)(v3)));
        v2 = v2 + 80;
    } while ((v1 << 4) + (v1 << 6) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_1461c01c0 *class_1461c01c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14235e5a0(void)
{
    struct s_14235e5a0_32 *v1;

    v1 = (struct s_14235e5a0_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 12) = 0;
    }
    return;
}

uint128_t sub_14235e5d0(uint128_t a1, struct s_14235e5d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 12) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_14235e5f0(uint64_t a1, struct s_14235e5f0_1 *a2)
{
    uint16_t v1, v2, v5;
    struct s_14235e5f0_32 *v3, *v4;
    void *v6, *v8;
    uint64_t v7, v9, v10;

    v1 = a2->f0x2a_16;
    if (v1 == 0) {
        v2 = a2->f0x1a_16;
        if (v2 == 0) {
            return;
        }
        sub_14235e4c0(((void *)(a2->f0x10_64)), v2); return;
    }
    v3 = (struct s_14235e5f0_32 *)a2->f0x20_64;
    v4 = v3;
    do {
        v5 = v4->f0x12_16;
        if (v5 == 0) goto continue_b13;
        v6 = (void *)v4->f0x8_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            if (*(uint16_u *)(((char *)(v8)) + 34) != 0) {
                v9 = *(uint64_u *)(((char *)(v8)) + 24);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            if (*(uint16_u *)(((char *)(v8)) + 18) == 0) goto continue_b10;
            v10 = *(uint64_u *)(((char *)(v8)) + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b10:
            v7 = v7 + 40;
        } while ((uint64_t)v5 * 40 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    continue_b13:
        v4 = ((struct s_1412db420_34 *)(((char *)((void *)v4)) + 24));
    } while ((uint64_t)v4 != (uint64_t)v1 * 24 + (uint64_t)v3);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    v2 = a2->f0x1a_16;
    if (v2 == 0) {
        return;
    }
    sub_14235e4c0(((void *)(a2->f0x10_64)), v2); return;
}
