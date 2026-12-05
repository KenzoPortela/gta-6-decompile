#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6c980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140643cd0.h"
#include "unsorted/14078c050.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/141621ae0.h"
#include "unsorted/1427cc380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145524fd0.h"
#include "unsorted/14576ea50.h"
#include "unsorted/1457ddc70.h"
#include "unsorted/145820570.h"
#include "unsorted/145ccbad0.h"
#include "unsorted/145ccc210.h"

void sub_141d6c980(void)
{
    struct s_141d6c980_32 *v1;
    uint32_t v2, v7, v8, v10, v15, v16, v18, v25, v28, v30, v35, v37, v44, v47, v50, v52, v57, v59, v66;
    uint64_t v3, v6, v9, v12, v17, v20, v33, v38, v40, v46, v55, v60, v62, v68;
    struct s_141d6c980_33 *v4;
    void *v5, *v11, *v19, *v26, *v27, *v36, *v39, *v43, *v45, *v48, *v49, *v58, *v61, *v65, *v67;
    struct s_141d6c980_34 *v13, *v14;
    struct s_141d6c980_35 *v21, *v22;
    uint16_t v23;
    struct s_141d6c980_36 *v24;
    struct s_141d6c980_37 *v29;
    bool v31, v53;
    int32_t v32, v54;
    uint8_t v34, v56;
    struct s_141d6c980_38 *v41, *v42;
    struct s_141d6c980_39 *v51;
    struct s_141d6c980_40 *v63, *v64;
    uint64_t local_2f0;
    uint8_t local_2e8[8];
    uint8_t local_2e0[24];
    uint8_t local_2c8[32];
    uint8_t local_2a8[96];
    uint8_t local_248[64];
    uint8_t local_200[42];
    uint8_t local_1c8[127];
    uint8_t local_148;

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_248, 0, 0);
    *(uint64_u *)&local_248[29] = 0;
    *(uint64_u *)&local_248[24] = 0;
    *(uint32_u *)&local_248[37] = 1;
    *(uint8_t *)&local_248[41] = 1;
    *(uint64_u *)&local_248[44] = 0;
    *(uint64_u *)&local_248[56] = 0;
    *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[16] = 0xffffffff000001d3;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 467) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_248);
    if (v4->f0x94_32 == -1) {
        return;
    }
    sub_145ccbad0(local_2c8);
    sub_145ccc210(local_2e0);
    *(ptr_u *)local_1c8 = local_2c8;
    *(uint64_u *)&local_1c8[8] = 0;
    *(uint32_u *)&local_1c8[120] = 0;
    *(uint32_u *)&local_1c8[123] = 0;
    local_148 = 0;
    sub_140643cd0();
    sub_14128bb70(&local_148, 256, v4, "zmt");
    sub_141621ae0(local_2e0, local_2e8, &local_148, local_1c8);
    sub_1457ddc70(local_2c8);
    sub_14576ea50(local_2a8);
    sub_1427cc940(&local_2a8[88]);
    sub_145524fd0(local_200);
    v7 = *(uint32_u *)&g_14a9e7ba0;
    v8 = *(uint32_u *)&g_14a9e7ba8;
    if (((v8 != 0) & (v7 != 0)) == 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = *(ptr_u *)&g_14a9e7b98;
            v12 = v9 << 3;
            v13 = *(ptr_u *)(v11 + v12);
            if (v13 == NULL) goto continue_b12;
            do {
                v14 = (struct s_141d6c980_34 *)v13->f0x8_64;
                sub_144d9c130(v13);
                v10 = v10 - 1;
                v13 = v14;
            } while (v13 != NULL);
            v11 = *(ptr_u *)&g_14a9e7b98;
        continue_b12:
            *(uint64_u *)(v11 + v12) = 0;
            v9 = v9 + 1;
        } while (v9 < v7 && v10 != 0);
    }
    *(uint32_u *)&g_14a9e7ba8 = 0;
    v15 = *(uint32_u *)&g_14a9e7bb8;
    v16 = *(uint32_u *)&g_14a9e7bc0;
    if (((v16 != 0) & (v15 != 0)) == 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = *(ptr_u *)&g_14a9e7bb0;
            v20 = v17 << 3;
            v21 = *(ptr_u *)(v19 + v20);
            if (v21 == NULL) goto continue_b19;
            do {
                v22 = (struct s_141d6c980_35 *)v21->f0x8_64;
                sub_144d9c130(v21);
                v18 = v18 - 1;
                v21 = v22;
            } while (v21 != NULL);
            v19 = *(ptr_u *)&g_14a9e7bb0;
        continue_b19:
            *(uint64_u *)(v19 + v20) = 0;
            v17 = v17 + 1;
        } while (v17 < v15 && v18 != 0);
    }
    v23 = *(uint16_u *)&local_200[40];
    *(uint32_u *)&g_14a9e7bc0 = 0;
    if (v23 == 0) {
        sub_145820570(local_2c8);
        return;
    }
    v24 = *(ptr_u *)&local_200[32];
    local_2f0 = (uint64_t)v24 + (uint64_t)v23 * 40;
    do {
        v25 = v24->f0xc_32;
        if (v25 != 0) {
            v26 = (void *)v24->f0x10_64;
            v27 = v26;
            v28 = *(uint32_u *)&g_14a9e7ba0;
            v29 = (struct s_141d6c980_37 *)(uint64_t)v25;
            do {
                v30 = *(uint32_u *)v27;
                v31 = v28 == 0;
                if (!v31) {
                    v29 = *(ptr_u *)(*(uint64_u *)&g_14a9e7b98 + ((uint64_t)(v30 % v28) << 3));
                    for (; v29 != NULL; v29 = v29->f0x8_64) {
                        if (v30 == v29->f0x0_32) goto continue_b50;
                    }
                }
                if (v31) {
                    v32 = (uint32_t)sub_1400f6200(10);
                    *(uint32_u *)&g_14a9e7ba0 = v32;
                    *(uint64_u *)&g_14a9e7b98 = sub_144f97130(v32 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v32 << 3);
                    if (v32 != 0) {
                        v33 = 0;
                        do {
                            *(uint64_u *)(*(uint64_u *)&g_14a9e7b98 + (v33 << 3)) = 0;
                            v33 = v33 + 1;
                        } while ((uint32_t)v32 != v33);
                    }
                    *(uint8_t *)&g_14a9e7baf = 1;
                    v28 = v32;
                    v34 = 0;
                } else {
                    v34 = *(uint8_t *)&g_14a9e7baf == 0;
                }
                v35 = *(uint32_u *)&g_14a9e7ba8 + 1;
                *(uint32_u *)&g_14a9e7ba8 = v35;
                if (v35 != v28 || v34 != 0) {
                    v36 = *(ptr_u *)&g_14a9e7b98;
                } else {
                    v37 = (uint32_t)sub_1400f6200(v28);
                    v38 = (uint64_t)v37 << 3;
                    v36 = (void *)sub_144f97130((int32_t)v37 < 0 ? 0xffffffffffffffff : v38);
                    memset(v36, 0, v38);
                    v39 = *(ptr_u *)&g_14a9e7b98;
                    if (v28 != 0) {
                        v40 = 0;
                        do {
                            v41 = *(ptr_u *)(v39 + (v40 << 3));
                            while (v41 != NULL) {
                                v42 = (struct s_141d6c980_38 *)v41->f0x8_64;
                                v43 = v36 + ((uint64_t)(v41->f0x0_32 % v37) << 3);
                                v41->f0x8_64 = *(uint64_u *)v43;
                                *(ptr_u *)v43 = v41;
                                v41 = v42;
                            }
                            v40 = v40 + 1;
                        } while (v40 != v28);
                    }
                    *(uint32_u *)&g_14a9e7ba0 = v37;
                    if (v39 == NULL) {
                        v44 = v37;
                    } else {
                        sub_144d9c130(v39);
                        v44 = *(uint32_u *)&g_14a9e7ba0;
                    }
                    *(ptr_u *)&g_14a9e7b98 = v36;
                    v28 = v44;
                }
                v45 = v36 + ((uint64_t)(v30 % v28) << 3);
                v46 = *(uint64_u *)v45;
                v29 = (struct s_141d6c980_37 *)sub_144f97130(16);
                if (v29 != NULL) {
                    v29->f0x0_32 = v30;
                    v29->f0x4_8 = v24->f0x0_8;
                    v29->f0x8_64 = v46;
                }
                *(ptr_u *)v45 = v29;
            continue_b50:
                v27 = v27 + 4;
            } while ((uint64_t)v27 != (uint64_t)v26 + ((uint64_t)v25 << 2));
        }
        v47 = v24->f0x1c_32;
        if (v47 == 0) goto continue_b79;
        v48 = (void *)v24->f0x20_64;
        v49 = v48;
        v50 = *(uint32_u *)&g_14a9e7bb8;
        v51 = (struct s_141d6c980_39 *)(uint64_t)v47;
        do {
            v52 = *(uint32_u *)v49;
            v53 = v50 == 0;
            if (!v53) {
                v51 = *(ptr_u *)(*(uint64_u *)&g_14a9e7bb0 + ((uint64_t)(v52 % v50) << 3));
                for (; v51 != NULL; v51 = v51->f0x8_64) {
                    if (v52 == v51->f0x0_32) goto continue_b78;
                }
            }
            if (v53) {
                v54 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14a9e7bb8 = v54;
                *(uint64_u *)&g_14a9e7bb0 = sub_144f97130(v54 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v54 << 3);
                if (v54 != 0) {
                    v55 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14a9e7bb0 + (v55 << 3)) = 0;
                        v55 = v55 + 1;
                    } while ((uint32_t)v54 != v55);
                }
                *(uint8_t *)&g_14a9e7bc7 = 1;
                v50 = v54;
                v56 = 0;
            } else {
                v56 = *(uint8_t *)&g_14a9e7bc7 == 0;
            }
            v57 = *(uint32_u *)&g_14a9e7bc0 + 1;
            *(uint32_u *)&g_14a9e7bc0 = v57;
            if (v57 != v50 || v56 != 0) {
                v58 = *(ptr_u *)&g_14a9e7bb0;
            } else {
                v59 = (uint32_t)sub_1400f6200(v50);
                v60 = (uint64_t)v59 << 3;
                v58 = (void *)sub_144f97130((int32_t)v59 < 0 ? 0xffffffffffffffff : v60);
                memset(v58, 0, v60);
                v61 = *(ptr_u *)&g_14a9e7bb0;
                if (v50 != 0) {
                    v62 = 0;
                    do {
                        v63 = *(ptr_u *)(v61 + (v62 << 3));
                        while (v63 != NULL) {
                            v64 = (struct s_141d6c980_40 *)v63->f0x8_64;
                            v65 = v58 + ((uint64_t)(v63->f0x0_32 % v59) << 3);
                            v63->f0x8_64 = *(uint64_u *)v65;
                            *(ptr_u *)v65 = v63;
                            v63 = v64;
                        }
                        v62 = v62 + 1;
                    } while (v62 != v50);
                }
                *(uint32_u *)&g_14a9e7bb8 = v59;
                if (v61 == NULL) {
                    v66 = v59;
                } else {
                    sub_144d9c130(v61);
                    v66 = *(uint32_u *)&g_14a9e7bb8;
                }
                *(ptr_u *)&g_14a9e7bb0 = v58;
                v50 = v66;
            }
            v67 = v58 + ((uint64_t)(v52 % v50) << 3);
            v68 = *(uint64_u *)v67;
            v51 = (struct s_141d6c980_39 *)sub_144f97130(16);
            if (v51 != NULL) {
                v51->f0x0_32 = v52;
                v51->f0x4_8 = v24->f0x0_8;
                v51->f0x8_64 = v68;
            }
            *(ptr_u *)v67 = v51;
        continue_b78:
            v49 = v49 + 4;
        } while ((uint64_t)v49 != (uint64_t)v48 + ((uint64_t)v47 << 2));
    continue_b79:
        v24 = (void *)v24 + 40;
    } while ((uint64_t)v24 != local_2f0);
    sub_145820570(local_2c8);
    return;
}
