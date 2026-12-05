#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156e440.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140789ef0.h"
#include "unsorted/14078ac80.h"
#include "unsorted/14078af50.h"
#include "unsorted/14078b0c0.h"
#include "unsorted/14078f5e0.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/141160b20.h"
#include "unsorted/1440f35f0.h"
#include "unsorted/145a966b0.h"
#include "unsorted/145b2ec40.h"
#include "unsorted/145b36040.h"
#include "unsorted/145de6720.h"
#include "unsorted/145f036b0.h"
#include "unsorted/145f036e0.h"

void sub_14156e440(void *a1)
{
    struct s_14156e440_32 *v1, *v11, *v20, *v29, *v38, *v47, *v56;
    struct s_14156e440_33 *v2;
    uint64_t v3, v4, v5, v7, v12, v13, v14, v16, v21, v22, v23, v25, v30, v31, v32, v34, v39, v40, v41,
        v43, v48, v49, v50, v52, v57, v58, v59, v61;
    bool v6, v15, v24, v33, v42, v51, v60;
    void *v8, *v9, *v17, *v18, *v26, *v27, *v35, *v36, *v44, *v45, *v53, *v54, *v62, *v63;
    struct s_14156e440_34 *v10;
    struct s_14156e440_36 *v19;
    struct s_14156e440_35 *v28;
    struct s_14156e440_37 *v37;
    struct s_14156e440_38 *v46;
    struct s_14156e440_39 *v55;

    v1 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa18));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465a74d0 *)((struct class_1465a74d0 *)v9))->ctor();
            v1->f0x10b0_64 = (uint64_t)v9;
            v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa28));
            v11 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
            v12 = v10->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) break;
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = v10->f0x20_64;
                v15 = v12 == v14;
                v10->f0x20_64 = v15 ? (*(uint32_u *)(v10->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
                if (v12 == v14) {
                    v10->f0x10_32 = v10->f0x10_32 + 1;
                    v16 = v10->f0x28_64 + v13;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | v10->f0x30_32;
                    v17 = (void *)v10->f0x0_64;
                    if (v17 == NULL) break;
                    v18 = ((char *)(v17)) + v10->f0x8_32 * (uint32_t)v12;
                    if (v10->f0x18_64 != 0) {
                        sub_14004c030(v10, v18);
                    }
                    ((struct class_1465a7500 *)((struct class_1465a7500 *)v18))->ctor();
                    v11->f0x10b8_64 = (uint64_t)v18;
                    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa40));
                    v20 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                    v21 = v19->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v21 == 0x1fffe) break;
                        v22 = (uint64_t)(uint32_t)v21 << 2;
                        v23 = v19->f0x20_64;
                        v24 = v21 == v23;
                        v19->f0x20_64 = v24 ? (*(uint32_u *)(v19->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
                        if (v21 == v23) {
                            v19->f0x10_32 = v19->f0x10_32 + 1;
                            v25 = v19->f0x28_64 + v22;
                            *(uint32_u *)v25 = *(uint32_u *)v25 | v19->f0x30_32;
                            v26 = (void *)v19->f0x0_64;
                            if (v26 == NULL) break;
                            v27 = ((char *)(v26)) + v19->f0x8_32 * (uint32_t)v21;
                            if (v19->f0x18_64 != 0) {
                                sub_14004c030(v19, v27);
                            }
                            ((struct class_1465a7530 *)((struct class_1465a7530 *)v27))->ctor();
                            v20->f0x10c0_64 = (uint64_t)v27;
                            v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aac80));
                            v29 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                            v30 = v28->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v30 == 0x1fffe) break;
                                v31 = (uint64_t)(uint32_t)v30 << 2;
                                v32 = v28->f0x20_64;
                                v33 = v30 == v32;
                                v28->f0x20_64 = v33 ? (*(uint32_u *)(v28->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000) : v32;
                                if (v30 == v32) {
                                    v28->f0x10_32 = v28->f0x10_32 + 1;
                                    v34 = v28->f0x28_64 + v31;
                                    *(uint32_u *)v34 = *(uint32_u *)v34 | v28->f0x30_32;
                                    v35 = (void *)v28->f0x0_64;
                                    if (v35 == NULL) break;
                                    v36 = ((char *)(v35)) + v28->f0x8_32 * (uint32_t)v30;
                                    if (v28->f0x18_64 != 0) {
                                        sub_14004c030(v28, v36);
                                    }
                                    ((struct class_146419660 *)((struct class_146419660 *)v36))->ctor_2();
                                    v29->f0x10c8_64 = (uint64_t)v36;
                                    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa70));
                                    v38 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                                    v39 = v37->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v39 == 0x1fffe) break;
                                        v40 = (uint64_t)(uint32_t)v39 << 2;
                                        v41 = v37->f0x20_64;
                                        v42 = v39 == v41;
                                        v37->f0x20_64 = v42 ? (*(uint32_u *)(v37->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000) : v41;
                                        if (v39 == v41) {
                                            v37->f0x10_32 = v37->f0x10_32 + 1;
                                            v43 = v37->f0x28_64 + v40;
                                            *(uint32_u *)v43 = *(uint32_u *)v43 | v37->f0x30_32;
                                            v44 = (void *)v37->f0x0_64;
                                            if (v44 == NULL) break;
                                            v45 = ((char *)(v44)) + v37->f0x8_32 * (uint32_t)v39;
                                            if (v37->f0x18_64 != 0) {
                                                sub_14004c030(v37, v45);
                                            }
                                            ((struct class_1465a7590 *)((struct class_1465a7590 *)v45))->ctor();
                                            v38->f0x10d0_64 = (uint64_t)v45;
                                            v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa78));
                                            v47 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                                            v48 = v46->f0x20_64;
                                            for (;;) {
                                                if ((uint32_t)v48 == 0x1fffe) break;
                                                v49 = (uint64_t)(uint32_t)v48 << 2;
                                                v50 = v46->f0x20_64;
                                                v51 = v48 == v50;
                                                v46->f0x20_64 = v51 ? (*(uint32_u *)(v46->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000) : v50;
                                                if (v48 == v50) {
                                                    v46->f0x10_32 = v46->f0x10_32 + 1;
                                                    v52 = v46->f0x28_64 + v49;
                                                    *(uint32_u *)v52 = *(uint32_u *)v52 | v46->f0x30_32;
                                                    v53 = (void *)v46->f0x0_64;
                                                    if (v53 == NULL) break;
                                                    v54 = ((char *)(v53)) + v46->f0x8_32 * (uint32_t)v48;
                                                    if (v46->f0x18_64 != 0) {
                                                        sub_14004c030(v46, v54);
                                                    }
                                                    ((struct class_1465a75c0 *)((struct class_1465a75c0 *)v54))->ctor();
                                                    v47->f0x10d8_64 = (uint64_t)v54;
                                                    v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaaa8));
                                                    v56 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                                                    v57 = v55->f0x20_64;
                                                    for (;;) {
                                                        if ((uint32_t)v57 == 0x1fffe) break;
                                                        v58 = (uint64_t)(uint32_t)v57 << 2;
                                                        v59 = v55->f0x20_64;
                                                        v60 = v57 == v59;
                                                        v55->f0x20_64 = v60 ? (*(uint32_u *)(v55->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000) : v59;
                                                        if (v57 == v59) {
                                                            v55->f0x10_32 = v55->f0x10_32 + 1;
                                                            v61 = v55->f0x28_64 + v58;
                                                            *(uint32_u *)v61 = *(uint32_u *)v61 | v55->f0x30_32;
                                                            v62 = (void *)v55->f0x0_64;
                                                            if (v62 == NULL) break;
                                                            v63 = ((char *)(v62)) + v55->f0x8_32 * (uint32_t)v57;
                                                            if (v55->f0x18_64 != 0) {
                                                                sub_14004c030(v55, v63);
                                                            }
                                                            ((struct class_1465a77a0 *)((struct class_1465a77a0 *)v63))->ctor();
                                                            v56->f0x10e0_64 = (uint64_t)v63;
                                                            return;
                                                        }
                                                        v57 = v60 ? v57 : v59;
                                                    }
                                                    __trap("bp");
                                                }
                                                v48 = v51 ? v48 : v50;
                                            }
                                            __trap("bp");
                                        }
                                        v39 = v42 ? v39 : v41;
                                    }
                                    __trap("bp");
                                }
                                v30 = v33 ? v30 : v32;
                            }
                            __trap("bp");
                        }
                        v21 = v24 ? v21 : v23;
                    }
                    __trap("bp");
                }
                v12 = v15 ? v12 : v14;
            }
            __trap("bp");
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
