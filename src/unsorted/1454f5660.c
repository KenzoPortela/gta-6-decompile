#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f5660.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14031c540.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14086c4c0.h"
#include "unsorted/1410e9ef0.h"
#include "unsorted/141323bf0.h"
#include "unsorted/1453fef10.h"

int8_t sub_1454f5660(struct s_1454f5660_0 *a1, struct s_1410e9ef0_1 *a2, void *a3)
{
    struct s_1454f5660_32 *v1;
    uint32_t v2, v3, v5, v6, v10, v17, v18, v19, v22, v26, v27, v31, v38, v39, v40;
    struct s_1454f5660_33 *v4;
    void *v7, *v8, *v13, *v14, *v24, *v25, *v28, *v29, *v34, *v35;
    uint64_t v9, v15, v16, v20, v30, v36, v37;
    struct s_1454f5660_34 *v11;
    int32_t v12, v33;
    struct s_1454f5660_35 *v21;
    struct s_1454f5660_36 *v23;
    struct s_1454f5660_37 *v32;
    uint8_t local_4c[12];

    v1 = (struct s_1454f5660_32 *)a1->f0x10_64;
    *(ptr_u *)&local_4c[4] = a3;
    v2 = 0;
    for (;;) {
        if (v2 < v1->f0x34_32) {
            v3 = 0;
            for (;;) {
                if (v3 >= (uint32_t)sub_1453fef10(v1->f0x38_64, v2)) goto continue_1454f5794;
                sub_14086c4c0(v1, local_4c, v2, v3);
                v4 = *(ptr_u *)&g_14ab83eb8;
                if (v4 == NULL) goto continue_b25;
                v5 = *(uint32_u *)local_4c;
                if (v5 == 0) goto continue_b25;
                if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                    v6 = v4->f0x14_32;
                    if (v6 == 0) goto continue_b25;
                    v7 = (void *)v4->f0x18_64;
                    v8 = *(ptr_u *)&g_14ab83ec0;
                    v9 = 0;
                    for (;;) {
                        v10 = *(uint32_u *)(v7 + v9);
                        v11 = v8 + v10;
                        if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                        v9 = v9 + 4;
                        if ((uint64_t)v6 << 2 == v9) goto continue_b25;
                    }
                } else {
                    v12 = v4->f0x14_32 - 1;
                    if (v12 < 0) goto continue_b25;
                    v13 = (void *)v4->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = 0;
                    v16 = (uint32_t)v12;
                    for (;;) {
                        v17 = (uint32_t)(v15 + v16) >> 1;
                        v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                        v11 = v14 + v18;
                        v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                        if (v19 == v5) break;
                        if (v19 > v5) {
                            v16 = v17 - 1;
                        } else {
                            v15 = v17 + 1;
                        }
                        if ((int32_t)v15 > (int32_t)v16) goto continue_b25;
                    }
                }
                if (v11 == NULL || v11->f0x19_8 != 1) goto continue_b25;
                v20 = sub_1410e9ef0(v11, a2, a3 + 8);
                if ((uint8_t)v20 != 0) {
                    return 1;
                }
                v1 = (struct s_1454f5660_32 *)a1->f0x10_64;
            continue_b25:
                v3 = v3 + 1;
            }
        }
        v21 = (struct s_1454f5660_35 *)sub_1403744e0(v1);
        v22 = v21->f0x4_32;
        v23 = *(ptr_u *)&g_14a922f28;
        if (((v23 == NULL) | (v22 == 0)) == 0) {
            v24 = (void *)v21->f0x8_64;
            v25 = v24;
            for (;;) {
                if (v23 != NULL) {
                    v26 = *(uint32_u *)v25;
                    if (v26 != 0) {
                        if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
                            v27 = v23->f0x14_32;
                            if (v27 == 0) goto L_b50;
                            v28 = (void *)v23->f0x18_64;
                            v29 = *(ptr_u *)&g_14ab83ec0;
                            v30 = 0;
                            for (;;) {
                                v31 = *(uint32_u *)(v28 + v30);
                                v32 = v29 + v31;
                                if (*(uint32_u *)((v31 != 0 ? (uint64_t)v32 : (uint64_t)v31) + 32) == v26) break;
                                v30 = v30 + 4;
                                if ((uint64_t)v27 << 2 == v30) goto L_b50;
                            }
                        } else {
                            v33 = v23->f0x14_32 - 1;
                            if (v33 < 0) goto L_b50;
                            v34 = (void *)v23->f0x18_64;
                            v35 = *(ptr_u *)&g_14ab83ec0;
                            v36 = 0;
                            v37 = (uint32_t)v33;
                            for (;;) {
                                v38 = (uint32_t)(v36 + v37) >> 1;
                                v39 = *(uint32_u *)(v34 + ((uint64_t)v38 << 2));
                                v32 = v35 + v39;
                                v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v32 : (uint64_t)v39) + 32);
                                if (v40 == v26) break;
                                if (v40 > v26) {
                                    v37 = v38 - 1;
                                } else {
                                    v36 = v38 + 1;
                                }
                                if ((int32_t)v36 > (int32_t)v37) goto L_b50;
                            }
                        }
                        if (v32 != NULL && v32->f0x19_8 == 1) {
                            v20 = sub_1454f5660(v32, a2, *(uint64_u *)&local_4c[4]);
                            if ((uint8_t)v20 != 0) {
                                return 1;
                            }
                            v23 = *(ptr_u *)&g_14a922f28;
                        }
                    }
                }
            L_b50:
                v25 = v25 + 4;
                if ((uint64_t)v25 == (uint64_t)v24 + ((uint64_t)v22 << 2)) {
                    return 0;
                }
            }
        }
        return 0;
    continue_1454f5794:
        v2 = v2 + 1;
    }
}
