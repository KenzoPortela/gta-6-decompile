#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aada80.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1409c5770.h"
#include "unsorted/1416200d0.h"
#include "unsorted/1432e9d40.h"
#include "unsorted/144e682e0.h"

int8_t sub_144aada80(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_144aada80_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v18, v19, v23, v30, v31, v32, v34, v35, v39, v45, v46, v47, v48, v49;
    void *v3, *v4, *v9, *v10, *v16, *v20, *v21, *v26, *v27, *v36, *v37, *v41, *v42;
    uint64_t v5, v11, v12, v22, v28, v29, v38, v43, v44;
    struct s_144aada80_33 *v7;
    int32_t v8, v25, v40;
    struct s_144aada80_36 *v17;
    struct s_144aada80_35 *v24;
    struct s_144aada80_34 *v33;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct class_1463e2310 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct class_1463e2310 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x19_8 != 1) {
        return 0;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_52();
    if ((uint8_t)sub_144e682e0(v7, ((struct s_144e68240_1 *)(local_68))) == 0) {
        return 0;
    }
    sub_141620840(((void *)(*(uint64_u *)&local_68[32])), &local_6c);
    v16 = *(ptr_u *)&local_68[32];
    if (local_6c == 0) {
        sub_1432e9d70(v16, &local_74);
        v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
        if (v17 == NULL) {
            return 0;
        }
        v18 = local_74;
        if (v18 == 0) {
            return 0;
        }
        if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
            v19 = v17->f0x14_32;
            if (v19 == 0) {
                return 0;
            }
            v20 = (void *)v17->f0x18_64;
            v21 = *(ptr_u *)&g_14ab83ec0;
            v22 = 0;
            for (;;) {
                v23 = *(uint32_u *)(((char *)(v20)) + v22);
                v24 = ((struct s_144aada80_35 *)(((char *)(v21)) + v23));
                if (*(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) == v18) break;
                v22 = v22 + 4;
                if ((uint64_t)v19 << 2 == v22) {
                    return 0;
                }
            }
        } else {
            v25 = v17->f0x14_32 - 1;
            if (v25 < 0) {
                return 0;
            }
            v26 = (void *)v17->f0x18_64;
            v27 = *(ptr_u *)&g_14ab83ec0;
            v28 = 0;
            v29 = (uint32_t)v25;
            for (;;) {
                v30 = (uint32_t)(v28 + v29) >> 1;
                v31 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v30 << 2));
                v24 = ((struct s_144aada80_35 *)(((char *)(v27)) + v31));
                v32 = *(uint32_u *)((v31 != 0 ? (uint64_t)v24 : (uint64_t)v31) + 32);
                if (v32 == v18) break;
                if (v32 > v18) {
                    v29 = v30 - 1;
                } else {
                    v28 = v30 + 1;
                }
                if ((int32_t)v28 > (int32_t)v29) {
                    return 0;
                }
            }
        }
        if (v24 == NULL || v24->f0x19_8 != 1) {
            return 0;
        }
    } else {
        sub_141620840(v16, &local_70);
        v33 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
        if (v33 == NULL) {
            return 0;
        }
        v34 = local_70;
        if (v34 == 0) {
            return 0;
        }
        if (v33->f0x20_8 != 1 || v33->f0x21_8 == 1) {
            v35 = v33->f0x14_32;
            if (v35 == 0) {
                return 0;
            }
            v36 = (void *)v33->f0x18_64;
            v37 = *(ptr_u *)&g_14ab83ec0;
            v38 = 0;
            for (;;) {
                v39 = *(uint32_u *)(((char *)(v36)) + v38);
                v24 = ((struct s_144aada80_35 *)(((char *)(v37)) + v39));
                if (*(uint32_u *)((v39 != 0 ? (uint64_t)v24 : (uint64_t)v39) + 32) == v34) break;
                v38 = v38 + 4;
                if ((uint64_t)v35 << 2 == v38) {
                    return 0;
                }
            }
        } else {
            v40 = v33->f0x14_32 - 1;
            if (v40 < 0) {
                return 0;
            }
            v41 = (void *)v33->f0x18_64;
            v42 = *(ptr_u *)&g_14ab83ec0;
            v43 = 0;
            v44 = (uint32_t)v40;
            for (;;) {
                v45 = (uint32_t)(v43 + v44) >> 1;
                v46 = *(uint32_u *)(((char *)(v41)) + ((uint64_t)v45 << 2));
                v24 = ((struct s_144aada80_35 *)(((char *)(v42)) + v46));
                v47 = *(uint32_u *)((v46 != 0 ? (uint64_t)v24 : (uint64_t)v46) + 32);
                if (v47 == v34) break;
                if (v47 > v34) {
                    v44 = v45 - 1;
                } else {
                    v43 = v45 + 1;
                }
                if ((int32_t)v43 > (int32_t)v44) {
                    return 0;
                }
            }
        }
        if (v24 == NULL) {
            return 0;
        }
        if (v24->f0x19_8 == 0) {
            return 0;
        }
    }
    sub_140019da0(*(uint32_u *)(v24->f0x10_64 + 20), &local_6c);
    v48 = local_6c;
    v49 = v48 & 0xff;
    *(uint32_u *)a2 = v49;
    *(uint32_u *)a3 = (v48 >> 8) & 0xff;
    *(uint32_u *)a4 = (v48 >> 16) & 0xff;
    return 1;
}
