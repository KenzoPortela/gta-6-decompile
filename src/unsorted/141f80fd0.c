#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f80fd0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14010e990.h"
#include "unsorted/14017df60.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140441520.h"

uint64_t sub_141f80fd0(void *a1)
{
    uint64_t v1, v2, v3, v9, v10, v11, v12, v21, v22, v23, v29, v30, v31;
    struct s_141f80fd0_32 *v4;
    struct s_141f80fd0_34 *v5;
    uint16_t v6, v17, v26, v35;
    uint32_t v7, v15, v16, v19, v27, v36;
    struct class_14651c7e0 *v8;
    struct s_141f80fd0_35 *v13;
    struct s_141f80fd0_37 *v14, *v18;
    struct class_14651c7e0 *v20;
    struct s_141f80fd0_38 *v24;
    struct s_141f80fd0_40 *v25;
    struct class_14651c7e0 *v28;
    struct class_14651c7e0 *v32;
    struct s_141f80fd0_41 *v33;
    struct s_141f80fd0_43 *v34;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                if ((uint16_t)(v1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
                    v6 = (uint16_t)sub_1403dc2f0(v4, v1 >> 32);
                    if (v6 == 0xffff) {
                        v3 = 0;
                        goto L_b10;
                    }
                    if (v6 >= v5->f0x9a_16) {
                        v3 = 0;
                        goto L_b10;
                    }
                    v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v6 << 3));
                    if (v5 == NULL) {
                        v3 = 0;
                        goto L_b10;
                    }
                }
                v7 = v1 >> 48;
                VCALL(v5, 9)(v5, v7 != 0xffff ? v7 : 0,   &v3);
            }
        }
    }
L_b10:
    v8 = *(ptr_u *)&g_14a9b33c0;
    v9 = v8->vt->vf13(v8, v3, 0xdee0669f);
    if ((uint8_t)v9 != 0) {
        return (v9 & 0xffffffffffffff00) | 1;
    }
    v10 = *(uint64_u *)a1;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        v12 = 0;
    } else {
        v13 = *(ptr_u *)v11;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = *(ptr_u *)(v13->f0x8_64 + 32);
            if (v14 == NULL) {
                v12 = 0;
            } else if ((uint16_t)(v10 >> 32) == 0xfffe) {
                v15 = v10 >> 48;
                VCALL(v14, 9)(v14, v15 != 0xffff ? v15 : 0,   &v12);
            } else if (v14->f0x10_8 != 6) {
                v16 = v10 >> 48;
                VCALL(v14, 9)(v14, v16 != 0xffff ? v16 : 0,   &v12);
            } else {
                v17 = (uint16_t)sub_1403dc2f0(v13, v10 >> 32);
                if (v17 == 0xffff) {
                    v12 = 0;
                } else if (v17 >= v14->f0x9a_16) {
                    v12 = 0;
                } else {
                    v18 = *(ptr_u *)(v14->f0x70_64 + ((uint64_t)v17 << 3));
                    if (v18 == NULL) {
                        v12 = 0;
                    } else {
                        v19 = v10 >> 48;
                        VCALL(v18, 9)(v18, v19 != 0xffff ? v19 : 0,   &v12);
                    }
                }
            }
        }
    }
    v20 = *(ptr_u *)&g_14a9b33c0;
    v9 = v20->vt->vf13(v20, v12, 0x169c62d9);
    if ((uint8_t)v9 != 0) {
        return (v9 & 0xffffffffffffff00) | 1;
    }
    v21 = *(uint64_u *)a1;
    v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
    if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) {
        v23 = 0;
    } else {
        v24 = *(ptr_u *)v22;
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v25 = *(ptr_u *)(v24->f0x8_64 + 32);
            if (v25 == NULL) {
                v23 = 0;
            } else {
                if ((uint16_t)(v21 >> 32) != 0xfffe && v25->f0x10_8 == 6) {
                    v26 = (uint16_t)sub_1403dc2f0(v24, v21 >> 32);
                    if (v26 == 0xffff) {
                        v23 = 0;
                        goto L_b32;
                    }
                    if (v26 >= v25->f0x9a_16) {
                        v23 = 0;
                        goto L_b32;
                    }
                    v25 = *(ptr_u *)(v25->f0x70_64 + ((uint64_t)v26 << 3));
                    if (v25 == NULL) {
                        v23 = 0;
                        goto L_b32;
                    }
                }
                v27 = v21 >> 48;
                VCALL(v25, 9)(v25, v27 != 0xffff ? v27 : 0,   &v23);
            }
        }
    }
L_b32:
    v28 = *(ptr_u *)&g_14a9b33c0;
    v9 = v28->vt->vf13(v28, v23, 0xf5cfb709);
    if ((uint8_t)v9 != 0) {
        return (v9 & 0xffffffffffffff00) | 1;
    }
    v29 = *(uint64_u *)a1;
    v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
    if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) {
        v31 = 0;
        v32 = *(ptr_u *)&g_14a9b33c0;
        return v32->vt->vf13(v32, v31, 0x179fbe97);
    }
    v33 = *(ptr_u *)v30;
    if (v33 == NULL) {
        v31 = 0;
        v32 = *(ptr_u *)&g_14a9b33c0;
        return v32->vt->vf13(v32, v31, 0x179fbe97);
    }
    v34 = *(ptr_u *)(v33->f0x8_64 + 32);
    if (v34 == NULL) {
        v31 = 0;
        v32 = *(ptr_u *)&g_14a9b33c0;
        return v32->vt->vf13(v32, v31, 0x179fbe97);
    }
    if ((uint16_t)(v29 >> 32) != 0xfffe && v34->f0x10_8 == 6) {
        v35 = (uint16_t)sub_1403dc2f0(v33, v29 >> 32);
        if (v35 == 0xffff || v35 >= v34->f0x9a_16) {
            v31 = 0;
            v32 = *(ptr_u *)&g_14a9b33c0;
            return v32->vt->vf13(v32, v31, 0x179fbe97);
        }
        v34 = *(ptr_u *)(v34->f0x70_64 + ((uint64_t)v35 << 3));
        if (v34 == NULL) {
            v31 = 0;
            v32 = *(ptr_u *)&g_14a9b33c0;
            return v32->vt->vf13(v32, v31, 0x179fbe97);
        }
    }
    v36 = v29 >> 48;
    VCALL(v34, 9)(v34, v36 != 0xffff ? v36 : 0,   &v31);
    v32 = *(ptr_u *)&g_14a9b33c0;
    return v32->vt->vf13(v32, v31, 0x179fbe97);
}
