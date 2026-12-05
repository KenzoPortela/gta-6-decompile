#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df5f40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401e85f0.h"
#include "unsorted/1407df690.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/1454b5fa0.h"

void *sub_141df5f40(void)
{
    void *v1, *v5, *v9, *v14, *v19, *v21, *v22, *v25, *v30, *v31, *v42, *v49, *v51;
    struct s_141df5f40_32 *v2;
    uint32_t v3, v10, v15, v17, v23, v24, v27, v38, v43, v46, v50;
    uint64_t v4, v6, v11, v12, v13, v18, v26, v29, v32, v37, v39, v40, v41, v44, v45, v47, v48;
    int32_t v7, v33, v35;
    uint16_t v8, v36;
    struct s_141df5f40_33 *v16;
    struct s_141df5f40_34 *v20;
    float v28;
    bool v34;

    if (*(uint16_u *)&g_149e406f8 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_141df5f40_32 *)&g_149e406e8;
        v3 = 0;
        do {
            v4 = v2->f0x8_64 + (uint64_t)v3 * 24;
            v5 = *(ptr_u *)(v4 + 16);
            v6 = *(uint32_u *)(v4 + 12);
            sub_1409fc250(v5, v5 + (v6 << 2), v6);
            v7 = v3 + 1;
            if (v7 < v2->f0x10_16) {
                v3 = v7;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (v3 != 0 || v2 != NULL);
        v8 = *(uint16_u *)&g_149e406f8;
        if (v8 == 0) {
            v1 = NULL;
        } else {
            v9 = *(ptr_u *)&g_149e406f0;
            v10 = *(uint32_u *)&g_149e40730;
            v11 = v8;
            v12 = (uint64_t)v9;
            do {
                v13 = v11 >> 1;
                v14 = (void *)(v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 3));
                v15 = *(uint32_u *)v14;
                v11 = v15 >= v10 ? v13 : ~v13 + v11;
                v12 = v15 < v10 ? (uint64_t)v14 + 24 : v12;
            } while ((int64_t)v11 > 0);
            if (v12 == (uint64_t)v9 + (uint64_t)v8 * 24) {
                v1 = NULL;
            } else if (*(uint32_u *)v12 != v10) {
                v1 = NULL;
            } else {
                v1 = (void *)(v12 + 8);
            }
        }
    }
    *(ptr_u *)&g_149e40700 = v1;
    if (*(uint16_u *)&g_149e40718 != 0) {
        v16 = (struct s_141df5f40_33 *)&g_149e40708;
        v17 = 0;
        do {
            v18 = v16->f0x8_64 + ((uint64_t)v17 << 5);
            v19 = (void *)(v18 + 8);
            v20 = (struct s_141df5f40_34 *)sub_141df6210(*(uint32_u *)(v18 + 28));
            if (v20 == NULL) goto continue_b22;
            v21 = (void *)(v18 + 24);
            if (!(*(float_u *)v21 > 0.0f)) goto continue_b22;
            v22 = (void *)(v18 + 12);
            *(uint32_u *)v22 = 0;
            v23 = v20->f0x4_32;
            if (*(uint32_u *)v19 >= v23) {
                v24 = v23;
            } else {
                sub_1454b5fa0(v19, v23);
                v24 = v20->f0x4_32;
            }
            if (v24 == 0) goto continue_b22;
            v25 = (void *)v20->f0x8_64;
            v26 = 0;
            do {
                v27 = *(uint32_u *)v22;
                v28 = *(float_u *)(v25 + v26) / *(float_u *)v21;
                if (v27 == *(uint32_u *)v19) {
                    sub_1454b5fa0(v19, (v27 > 1 ? v27 >> 1 : 1) + v27);
                    v29 = *(uint32_u *)v22;
                } else {
                    v29 = v27;
                }
                v30 = *(ptr_u *)(v18 + 16);
                v26 = v26 + 4;
                *(uint32_u *)v22 = v29 + 1;
                *(float_u *)(v30 + ((uint64_t)(uint32_t)v29 << 2)) = v28;
            } while ((uint64_t)v24 << 2 != v26);
        continue_b22:
            v31 = *(ptr_u *)(v18 + 16);
            v32 = *(uint32_u *)(v18 + 12);
            sub_1409fc250(v31, v31 + (v32 << 2), v32);
            v33 = v17 + 1;
            v34 = v33 >= v16->f0x10_16;
            v35 = v34 ? 0 : v33;
            v16 = v34 ? NULL : v16;
            v17 = v35;
        } while (((v16 != NULL) | (v17 != 0)) != 0);
        v36 = *(uint16_u *)&g_149e40718;
        if (v36 != 0) {
            v37 = *(uint64_u *)&g_149e40710;
            v38 = *(uint32_u *)&g_149e40734;
            v39 = v36;
            v40 = v37;
            do {
                v41 = v39 >> 1;
                v42 = (void *)(v40 + (v41 << 5));
                v43 = *(uint32_u *)v42;
                v39 = v43 >= v38 ? v41 : ~v41 + v39;
                v40 = v43 < v38 ? (uint64_t)v42 + 32 : v40;
            } while ((int64_t)v39 > 0);
            v44 = ((uint32_t)v36 << 5) + v37;
            if (v40 == v44) {
                v45 = 0;
            } else {
                v45 = *(uint32_u *)v40 == v38 ? v40 + 8 : 0;
            }
            *(uint64_u *)&g_149e40720 = v45;
            v46 = *(uint32_u *)&g_149e40738;
            v47 = v36;
            do {
                v48 = v47 >> 1;
                v49 = (void *)(v37 + (v48 << 5));
                v50 = *(uint32_u *)v49;
                v47 = v50 >= v46 ? v48 : ~v48 + v47;
                v37 = v50 < v46 ? (uint64_t)v49 + 32 : v37;
            } while ((int64_t)v47 > 0);
            if (v37 == v44 || *(uint32_u *)v37 != v46) {
                v51 = NULL;
                *(ptr_u *)&g_149e40728 = v51;
                return v51;
            }
            v51 = (void *)(v37 + 8);
            *(ptr_u *)&g_149e40728 = v51;
            return v51;
        }
    }
    *(uint64_u *)&g_149e40720 = 0;
    v51 = NULL;
    *(ptr_u *)&g_149e40728 = v51;
    return v51;
}

void *sub_141df6210(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_149e406f8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e406f0;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}
