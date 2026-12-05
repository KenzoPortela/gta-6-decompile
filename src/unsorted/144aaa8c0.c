#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aaa8c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14038b000.h"
#include "unsorted/140d35050.h"
#include "unsorted/144e68150.h"

int32_t sub_144aaa8c0(struct s_144aaa8c0_0 *a1)
{
    uint64_t v1, v2, v10, v16, v17, v24, v28, v34, v35, v38;
    struct s_144aaa8c0_32 *v3;
    struct s_144aaa8c0_33 *v4;
    struct s_144aaa8c0_34 *v5;
    uint32_t v6, v7, v11, v18, v19, v20, v21, v25, v29, v36, v37;
    void *v8, *v9, *v14, *v15, *v26, *v27, *v32, *v33;
    struct s_144aaa8c0_35 *v12;
    int32_t v13, v31;
    struct s_144aaa8c0_37 *v22;
    struct s_144aaa8c0_38 *v23;
    struct s_144aaa8c0_39 *v30;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aaa8c0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144aaa8c0_33 *)sub_144e68150(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_14a922f20;
        if (v5 != NULL) {
            v6 = v4->f0x2e0_32;
            if (v6 != 0) {
                if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                    v7 = v5->f0x14_32;
                    if (v7 == 0) goto L_144aaa9fa;
                    v8 = (void *)v5->f0x18_64;
                    v9 = *(ptr_u *)&g_14ab83ec0;
                    v10 = 0;
                    for (;;) {
                        v11 = *(uint32_u *)(v8 + v10);
                        v12 = v9 + v11;
                        if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v6) break;
                        v10 = v10 + 4;
                        if ((uint64_t)v7 << 2 == v10) goto L_144aaa9fa;
                    }
                } else {
                    v13 = v5->f0x14_32 - 1;
                    if (v13 < 0) goto L_144aaa9fa;
                    v14 = (void *)v5->f0x18_64;
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v16 = 0;
                    v17 = (uint32_t)v13;
                    for (;;) {
                        v18 = (uint32_t)(v16 + v17) >> 1;
                        v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                        v12 = v15 + v19;
                        v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                        if (v20 == v6) break;
                        if (v20 > v6) {
                            v17 = v18 - 1;
                        } else {
                            v16 = v18 + 1;
                        }
                        if ((int32_t)v16 > (int32_t)v17) goto L_144aaa9fa;
                    }
                }
                if (v12 != NULL && v12->f0x19_8 == 1) {
                    v21 = *(uint32_u *)(v12->f0x10_64 + 12);
                    sub_140019da0(v21, local_28);
                    if (*(uint32_u *)local_28 != 0) {
                        sub_140019da0(v21, local_28);
                        return *(uint32_u *)local_28;
                    }
                }
            }
        }
    }
L_144aaa9fa:
    v22 = (struct s_144aaa8c0_37 *)v3->f0x20_64;
    if (v22 == NULL) {
        return 0;
    }
    v23 = *(ptr_u *)&g_14a922f30;
    if (v23 == NULL) {
        return 0;
    }
    v24 = v22->f0x60_64;
    if (v24 == 0) {
        return 0;
    }
    if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
        v25 = v23->f0x14_32;
        if (v25 == 0) {
            return 0;
        }
        v26 = (void *)v23->f0x18_64;
        v27 = *(ptr_u *)&g_14ab83ec0;
        v28 = 0;
        for (;;) {
            v29 = *(uint32_u *)(v26 + v28);
            v30 = v27 + v29;
            if (*(uint64_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32) == v24) break;
            v28 = v28 + 4;
            if ((uint64_t)v25 << 2 == v28) {
                return 0;
            }
        }
    } else {
        v31 = v23->f0x14_32 - 1;
        if (v31 < 0) {
            return 0;
        }
        v32 = (void *)v23->f0x18_64;
        v33 = *(ptr_u *)&g_14ab83ec0;
        v34 = 0;
        v35 = (uint32_t)v31;
        for (;;) {
            v36 = (uint32_t)(v34 + v35) >> 1;
            v37 = *(uint32_u *)(v32 + ((uint64_t)v36 << 2));
            v30 = v33 + v37;
            v38 = *(uint64_u *)((v37 != 0 ? (uint64_t)v30 : (uint64_t)v37) + 32);
            if (v38 == v24) break;
            if (v38 > v24) {
                v35 = v36 - 1;
            } else {
                v34 = v36 + 1;
            }
            if ((int32_t)v34 > (int32_t)v35) {
                return 0;
            }
        }
    }
    if (v30 != NULL) {
        if (v30->f0x19_8 != 1) {
            return 0;
        }
        sub_140019da0(*(uint32_u *)(v30->f0x10_64 + 176), local_28);
        return *(uint32_u *)local_28;
    }
    return 0;
}
