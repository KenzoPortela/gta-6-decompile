#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aea110.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14012c410.h"
#include "unsorted/141ba6780.h"
#include "unsorted/14445ae70.h"
#include "unsorted/14445b010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14556bc00.h"
#include "unsorted/145647140.h"

struct class_146324b70 *class_146324b70::vf0(uint32_t a2)
{
    sub_142aea2a0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146324b70::vf5()
{
    sub_14445b010(((struct s_14445b010_0 *)(this->f0x10_64))); return;
}

void *sub_142aea150(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a3) goto continue_142aea1f7;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
            continue_142aea1f7:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return NULL;
}

void sub_142aea220(struct s_142aea220_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 1025) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_142aea2a0(struct class_146324b70 *a1)
{
    struct s_142aea2a0_32 *v1;
    uint64_t v2, v4, v5, v12, v16, v17, v19;
    uint32_t v3, v6, v8, v9, v10, v11, v13, v14, v15, v18, v21;
    struct s_142aea2a0_33 *v7;
    void *v20, *v22;
    uint32_t local_2048;
    uint32_t local_2044;
    uint64_t local_2040;
    uint64_t local_2038;

    __chkstk();
    a1->vt = ((struct class_146324b70_vtbl *)((void *)&g_146324b70));
    v1 = (struct s_142aea2a0_32 *)a1->f0x10_64;
    v2 = v1->f0x0_64;
    if (v2 != 0) {
        v3 = a1->f0x30_32;
        local_2040 = (uint64_t)&local_2038;
        local_2048 = 1024;
        local_2038 = v2;
        v4 = 1;
        do {
            v5 = local_2040;
            v6 = v4 - 1;
            v7 = ((struct s_142aea2a0_33 *)(*(ptr_u *)(v5 + ((uint64_t)v6 << 3))));
            local_2044 = v6;
            if (v7->f0x38_64 == 0) {
                sub_14556bc00(((struct s_14024d4b0_0 *)(v7->f0x30_64)), 0, v3);
                v8 = local_2044;
            } else {
                v9 = local_2048;
                if (v6 == v9) {
                    v10 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                    if (v10 < 1025) {
                        v11 = v6;
                        v12 = (uint64_t)&local_2038;
                    } else {
                        v12 = sub_144d9c140(8, (uint64_t)v10 << 3);
                        v11 = local_2044;
                        v5 = local_2040;
                    }
                    if (v11 != 0) {
                        memcpy(((void *)(v12)), ((void *)(v5)), (uint64_t)v11 << 3);
                        v5 = local_2040;
                    }
                    if (((v5 == 0) | ((uint64_t)&local_2038 == v5)) == 0) {
                        sub_144d9c130(v5);
                    }
                    local_2040 = v12;
                    local_2048 = v10;
                    v13 = local_2044;
                    v14 = v13 + 1;
                    local_2044 = v14;
                    if (v12 == 0) {
                        v4 = v14;
                        v15 = v10;
                    } else {
                        v16 = v13;
                        v4 = v14;
                        v15 = v10;
                        *(uint64_u *)(v12 + (v16 << 3)) = v7->f0x30_64;
                    }
                } else {
                    local_2044 = v4;
                    v17 = v6;
                    v15 = v9;
                    *(uint64_u *)(v5 + (v17 << 3)) = v7->f0x30_64;
                }
                if ((uint32_t)v4 == v15) {
                    v18 = ((uint32_t)v4 < 2 ? 1 : (uint32_t)v4 >> 1) + (uint32_t)v4;
                    if (v18 < 1025) {
                        v19 = (uint64_t)&local_2038;
                    } else {
                        v19 = sub_144d9c140(8, (uint64_t)v18 << 3);
                        v4 = local_2044;
                    }
                    v20 = (void *)local_2040;
                    if ((uint32_t)v4 != 0) {
                        memcpy(((void *)(v19)), v20, (uint64_t)(uint32_t)v4 << 3);
                        v20 = (void *)local_2040;
                    }
                    if (((v20 == NULL) | ((void *)&local_2038 == v20)) == 0) {
                        sub_144d9c130(((uint64_t)(v20)));
                    }
                    local_2040 = v19;
                    local_2048 = v18;
                    v4 = local_2044;
                } else {
                    v19 = local_2040;
                }
                v21 = v4 + 1;
                local_2044 = v21;
                if (v19 == 0) {
                    v8 = v21;
                } else {
                    *(uint64_u *)(v19 + ((uint64_t)(uint32_t)v4 << 3)) = v7->f0x38_64;
                    v8 = v21;
                }
            }
            v4 = v8;
        } while (v8 != 0);
        local_2044 = 0;
        v22 = (void *)local_2040;
        if ((void *)&local_2038 != v22 && v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        v1 = (struct s_142aea2a0_32 *)a1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    sub_14445ae70(v1);
    sub_144d9c130(((uint64_t)(v1)));
    return;
}
