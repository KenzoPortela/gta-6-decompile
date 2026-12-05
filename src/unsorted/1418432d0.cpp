#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418432d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401a1810.h"
#include "unsorted/14120dee0.h"
#include "unsorted/141585530.h"
#include "unsorted/141dc1b50.h"
#include "unsorted/142ee1350.h"
#include "unsorted/144d9a260.h"

int8_t class_1463ea3f0::vf4()
{
    uint64_t v1;
    struct s_1418432d0_32 *v2;
    struct s_1418432d0_33 *v3;
    struct s_1418432d0_34 *v4;
    uint8_t local_58[32];
    uint8_t local_38[32];

    sub_1418433f0(((char *)((void *)this)) + 40, *(uint32_u *)(this->f0x10_64 + 12));
    v1 = this->f0x28_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_141843450(((char *)((void *)this)) + 56, *(uint32_u *)(this->f0x10_64 + 16));
    sub_141585550(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)), ((struct s_1400095e0_32 *)(this->f0x10_64 + 128)));
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_141843520(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 96)), ((struct s_1400095e0_32 *)(this->f0x10_64 + 96)), ((struct s_140007b80_0 *)(local_58)), ((struct s_140007b80_0 *)(local_38)));
    v2 = (struct s_1418432d0_32 *)this->f0x10_64;
    if (v2->f0x1c_32 != 0 || v2->f0x20_32 != 0 || v2->f0x24_32 != 0 || v2->f0x28_32 != 0 || v2->f0x2c_32 != 0 || v2->f0x30_32 != 0 || v2->f0x34_32 != 0 || v2->f0x38_32 != 0 || v2->f0x3c_32 != 0) {
        v3 = ((struct s_14003aff0_32 *)(((char *)((void *)v2)) + 28));
        v4 = (struct s_1418432d0_34 *)this->f0x28_64;
    } else {
        v4 = (struct s_1418432d0_34 *)this->f0x28_64;
        v3 = (struct s_1418432d0_33 *)(v4->f0x10_64 + 840);
    }
    this->f0x94_32 = v3->f0x20_32;
    *(v256_u *)(((char *)((void *)this)) + 116) = *(v256_u *)v3;
    this->f0x98_32 = *(uint32_u *)(v4->f0x10_64 + 44);
    this->f0x70_32 = v2->f0x14_32;
    sub_141843410(((struct s_140003fc0_0 *)(&g_14a9e89c0)), this);
    return v1 != 0;
}

void sub_1418433f0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_1401a1810(a2)));
    }
    *(uint64_u *)a1 = v1;
    return;
}

void sub_141843410(struct s_142ee2020_0 *a1, struct s_141843410_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x98_32;
        if (v1 != 0) {
            sub_142ee1aa0(((struct s_142ee1aa0_0 *)(sub_142ee2020(a1, v1))), ((struct s_14003aff0_32 *)(a2))); return;
        }
    }
    return;
}

void sub_141843450(void *a1, uint32_t a2)
{
    struct s_141843450_33 *v1, *v8;
    struct s_141843450_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568330));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141843520(struct s_141843520_0 *a1, struct s_141843520_1 *a2, struct s_141843520_2 *a3, struct s_141843520_3 *a4)
{
    uint32_t v1, v2, v4, v9, v10, v14, v18, v19, v20, v27, v30, v31;
    void *v3, *v6, *v7, *v11, *v12, *v29, *v32;
    uint64_t v5, v13, v17, v21, v22, v23, v24, v25, v26, v28, v33;
    struct s_141843520_32 *v8;
    struct s_141843520_33 *v15;
    int32_t v16;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (a1->f0x0_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v1;
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        return;
    }
    v6 = (void *)a2->f0x8_64;
    v7 = v6;
    do {
        v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683e8));
        v9 = *(uint32_u *)v7;
        if (((v9 == 0) | (v8 == NULL)) != 0) goto continue_b40;
        if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
            v10 = v8->f0x14_32;
            if (v10 == 0) goto continue_b40;
            v11 = (void *)v8->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)(((char *)(v11)) + v13);
                v15 = ((struct s_140049890_34 *)(((char *)(v12)) + v14));
                if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v9) break;
                v13 = v13 + 4;
                if ((uint64_t)v10 << 2 == v13) goto continue_b40;
            }
        } else {
            v16 = v8->f0x14_32 - 1;
            if (v16 < 0) goto continue_b40;
            v11 = (void *)v8->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v17 = (uint32_t)v16;
            for (;;) {
                v18 = (uint32_t)(v13 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v18 << 2));
                v15 = ((struct s_140049890_34 *)(((char *)(v12)) + v19));
                v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v15 : (uint64_t)v19) + 32);
                if (v20 == v9) break;
                if (v20 > v9) {
                    v17 = v18 - 1;
                } else {
                    v13 = v18 + 1;
                }
                if ((int32_t)v13 > (int32_t)v17) goto continue_b40;
            }
        }
        if (v15 == NULL || v15->f0x19_8 != 1) goto continue_b40;
        local_48 = (uint64_t)v15;
        v21 = a3->f0x8_64;
        if (v21 != 0) {
            v22 = a3->f0x0_64;
            if (v22 == 0) {
                v23 = ((fn_t)v21)(&local_48, v11, v12, v13);
            } else {
                v23 = ((fn_t)v21)(v22, &local_48, v12, v13);
            }
            if ((uint8_t)v23 == 0) goto continue_b40;
        }
        v24 = a4->f0x8_64;
        if (v24 != 0) {
            v25 = a4->f0x0_64;
            if (v25 == 0) {
                v26 = ((fn_t)v24)(&local_48);
            } else {
                v26 = ((fn_t)v24)(v25, &local_48);
            }
            if ((uint8_t)v26 == 0) goto continue_b40;
        }
        v27 = a1->f0x4_32;
        if (v27 != a1->f0x0_32) {
            v28 = v27;
            v29 = (void *)a1->f0x8_64;
        } else {
            v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v29 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
            v31 = a1->f0x4_32;
            if (v31 != 0) {
                v32 = (void *)a1->f0x8_64;
                local_50 = (uint64_t)v29;
                memcpy(v29, v32, (uint64_t)v31 << 3);
                v29 = (void *)local_50;
            }
            v33 = a1->f0x8_64;
            if (v33 != 0) {
                local_50 = (uint64_t)v29;
                sub_144d9c130(v33);
                v29 = (void *)local_50;
            }
            a1->f0x8_64 = (uint64_t)v29;
            a1->f0x0_32 = v30;
            v28 = a1->f0x4_32;
        }
        a1->f0x4_32 = v28 + 1;
        *(uint64_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 3)) = local_48;
    continue_b40:
        v7 = ((char *)(v7)) + 4;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v2 << 2));
    return;
}
