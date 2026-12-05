#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436191e0.h"
#include "unsorted/140054850.h"
#include "unsorted/140057650.h"
#include "unsorted/14119c8f0.h"
#include "unsorted/1416cfa10.h"
#include "unsorted/1416cfa40.h"
#include "unsorted/1416cfab0.h"
#include "unsorted/141841990.h"
#include "unsorted/1418419c0.h"
#include "unsorted/141924350.h"
#include "unsorted/141924380.h"
#include "unsorted/141a29030.h"
#include "unsorted/141bb1bd0.h"
#include "unsorted/144d9a260.h"

void sub_1436191e0(struct s_1436191e0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x28_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x30_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    if (a1->f0x32_16 != 0) {
        v6 = a1->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_143619250(((struct s_140054850_0 *)(a1))); return;
}

void sub_143619250(struct s_143619250_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v18, v21, v40;
    void *v2, *v9, *v12, *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v38, *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57;
    uint64_t v6, v7, v8, v16, v17, v19, v22, v41;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(ptr_u *)(((char *)(v2)) + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    v11 = a1->f0x10_32;
    v12 = (void *)a1->f0x18_64;
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 == v16) {
        v18 = v11;
    } else {
        v19 = v17 + 16;
        do {
            v20 = *(ptr_u *)(((char *)(v12)) + v19 + 8);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            if (v14 == v13) {
                v21 = v13;
                goto continue_b37;
            }
            v21 = v14 + 1;
            for (;;) {
                if (v21 >= v13) {
                    if (v21 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) goto continue_b37;
                v21 = v21 + 1;
            }
            v21 = v13;
        continue_b37:
            v19 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4) + 16;
            v14 = v21;
        } while (v19 != v16 + 16);
        v18 = a1->f0x10_32;
        v12 = (void *)a1->f0x18_64;
    }
    if (v18 != 0) {
        v22 = 0;
        do {
            v23 = ((char *)(v12)) + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v23)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v23)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v23)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v23)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v23)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v23)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v23)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v23)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v23)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v23)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v23)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v23)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v23)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v23)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v23)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 272;
        } while ((uint64_t)v18 * 272 != v22);
        v12 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v39 = (void *)a1->f0x8_64;
    v40 = a1->f0x0_32;
    if (v40 != 0) {
        v41 = 0;
        do {
            v42 = ((char *)(v39)) + v41;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v42)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v42)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v42)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v42)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v42)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v42)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v42)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v42)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v42)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v42)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v42)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v42)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v42)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v42)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v42)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v41 = v41 + 272;
        } while ((uint64_t)v40 * 272 != v41);
        v39 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143619640(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b61ec0));
}

void sub_143619650(void)
{
    struct s_143619650_32 *v1;

    v1 = (struct s_143619650_32 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0x3dd0e561;
        v1->f0xc_64 = 0;
        v1->f0x14_32 = 0;
    }
    return;
}

void sub_143619690(uint64_t a1, struct s_143619690_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0x3dd0e561;
        a2->f0xc_64 = 0;
        a2->f0x14_32 = 0;
    }
    return;
}

void sub_1436196b0(uint64_t a1, struct class_14647b210 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647b1f0 *)((struct class_14647b1f0 *)a2))->ctor();
        a2->vt = ((struct class_14647b210_vtbl *)((void *)&g_14647b210));
    }
    return;
}

void sub_1436196e0(uint64_t a1, struct class_14647aa80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647aa80 *)(a2))->ctor(); return;
}

void sub_1436196f0(uint64_t a1, struct class_14647b1f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b1f0 *)(a2))->ctor(); return;
}

void sub_143619700(uint64_t a1, struct class_14647aa60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647aa60 *)(a2))->ctor(); return;
}

void sub_143619710(uint64_t a1, struct class_14647b160 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647b140 *)((struct class_14647b140 *)a2))->ctor();
        a2->vt = ((struct class_14647b160_vtbl *)((void *)&g_14647b160));
    }
    return;
}

void sub_143619740(uint64_t a1, struct class_14647aa40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647aa40 *)(a2))->ctor(); return;
}

void sub_143619750(uint64_t a1, struct class_14647b140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b140 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_143619760(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b60d70));
}

void sub_143619770(uint64_t a1, struct s_143619250_0 *a2)
{
    sub_143619250(a2); return;
}
