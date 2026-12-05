#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145375040.h"
#include "unsorted/140003c80.h"
#include "unsorted/144d9a260.h"

void sub_145375040(void *a1, uint32_t a2, float a3)
{
    void *v1, *v2, *v4, *v10, *v18, *v21, *v27;
    int32_t v3, v8, v9, v12, v15;
    uint64_t v5;
    struct s_145375040_32 *v6, *v14;
    struct s_145375040_33 *v7;
    int64_t v11, v22, v23;
    float v13;
    uint32_t v16, v17, v24, v25;
    struct s_145375040_34 *v19, *v20, *v26;

    v1 = a1 + (uint64_t)a2 * 48;
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        return;
    }
    v4 = *(ptr_u *)v1;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint64_t)v3 == v5) {
            return;
        }
    }
    for (;;) {
        v7 = (struct s_145375040_33 *)v6->f0x8_64;
        if (v7 == NULL) {
            v6 = (struct s_145375040_32 *)v6->f0x10_64;
            if (v6 == NULL) {
                v8 = *(uint32_u *)v2;
                v9 = v5 + 1;
                if (v9 < v8) {
                    v10 = *(ptr_u *)v1;
                    v11 = (int64_t)v9 + 1;
                    for (;;) {
                        v6 = *(ptr_u *)(v10 + (v11 << 3) - 8);
                        if (v6 != NULL || v11 >= v8) {
                            break;
                        } else {
                            v11 = v11 + 1;
                        }
                    }
                    v5 = v11 - 1;
                }
            }
        } else {
            v12 = v5 + 1;
            v13 = v7->f0x10_f32 - a3;
            v7->f0x10_f32 = v13;
            v14 = (struct s_145375040_32 *)v6->f0x10_64;
            v15 = *(uint32_u *)v2;
            if (((v12 < v15) & (v14 == NULL)) != 1) {
                if (0.0f > v13) {
                    sub_144d9c180(v7);
                    sub_144d9c130(v7);
                    v16 = *(uint32_u *)v2;
                    if (v16 != 0) {
                        v17 = v6->f0x0_32;
                        v18 = (void *)(*(uint64_u *)v1 + ((uint64_t)(v17 % v16) << 3));
                        v19 = *(ptr_u *)v18;
                        if (v19 != NULL) {
                            if (v17 == v19->f0x0_32) goto L_b21;
                            for (;;) {
                                v20 = (struct s_145375040_34 *)v19->f0x10_64;
                                if (v20 == NULL) break;
                                if (v17 == v20->f0x0_32) {
                                    v18 = (void *)v19 + 16;
                                    v19 = v20;
                                    goto L_b21;
                                }
                                v19 = v20;
                            }
                        }
                    }
                }
                v6 = v14;
                goto L_b13;
            }
            v21 = *(ptr_u *)v1;
            if (!(0.0f > v13)) {
                v22 = (int64_t)v12 + 1;
                for (;;) {
                    v6 = *(ptr_u *)(v21 + (v22 << 3) - 8);
                    if (v6 != NULL || v22 >= v15) {
                        break;
                    } else {
                        v22 = v22 + 1;
                    }
                }
                v5 = v22 - 1;
                goto L_b13;
            }
            v23 = (int64_t)v12 + 1;
            for (;;) {
                v14 = *(ptr_u *)(v21 + (v23 << 3) - 8);
                if (v14 != NULL) break;
                if (v23 < v15) {
                    v23 = v23 + 1;
                } else {
                    break;
                }
            }
            v5 = v23 - 1;
            sub_144d9c180(v7);
            sub_144d9c130(v7);
            v24 = *(uint32_u *)v2;
            if (v24 == 0) {
                v6 = v14;
                goto L_b13;
            }
            v25 = v6->f0x0_32;
            v18 = (void *)(*(uint64_u *)v1 + ((uint64_t)(v25 % v24) << 3));
            v19 = *(ptr_u *)v18;
            if (v19 == NULL) {
                v6 = v14;
                goto L_b13;
            }
            if (v25 != v19->f0x0_32) {
                for (;;) {
                    v26 = (struct s_145375040_34 *)v19->f0x10_64;
                    if (v26 == NULL) {
                        v6 = v14;
                        goto L_b13;
                    }
                    if (v25 == v26->f0x0_32) {
                        v18 = (void *)v19 + 16;
                        v19 = v26;
                        break;
                    }
                    v19 = v26;
                }
            }
        L_b21:
            *(uint64_u *)v18 = v19->f0x10_64;
            sub_144d9c130(v19);
            v27 = v1 + 16;
            *(uint32_u *)v27 = *(uint32_u *)v27 - 1;
            v6 = v14;
        }
    L_b13:
        if (v6 == NULL) break;
    }
    return;
}
