#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df04b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/140100770.h"
#include "unsorted/140a0ef30.h"
#include "unsorted/141795000.h"
#include "unsorted/141df0740.h"
#include "unsorted/144d9a260.h"

void class_1463f5130::vf1()
{
    uint16_t v1;
    uint32_t v2, v3, v7, v8, v12, v19, v20, v21;
    struct s_141df04b0_32 *v4;
    void *v5, *v6, *v9, *v10, *v15, *v16;
    uint64_t v11, v17, v18;
    struct s_141df04b0_33 *v13;
    int32_t v14;
    uint32_t local_5c;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    sub_141df0640(((struct s_140003fc0_0 *)(local_58)));
    v1 = this->f0x1a_16;
    v2 = *(uint32_u *)&local_58[4];
    v3 = v2 + (uint64_t)v1;
    if (v3 > v1) {
        sub_141df0740(((struct s_140145b90_0 *)(((char *)((void *)this)) + 16)), v3, this->f0x18_16);
    }
    v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    v5 = *(ptr_u *)&local_58[8];
    if (((v4 == NULL) | (v2 == 0)) != 0) {
        if (v5 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    v6 = v5;
    do {
        if (v4 != NULL) {
            v7 = *(uint32_u *)v6;
            if (v7 == 0) goto continue_b24;
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v8 = v4->f0x14_32;
                if (v8 == 0) goto continue_b24;
                v9 = (void *)v4->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = 0;
                for (;;) {
                    v12 = *(uint32_u *)(((char *)(v9)) + v11);
                    v13 = ((struct s_141df04b0_33 *)(((char *)(v10)) + v12));
                    if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v7) break;
                    v11 = v11 + 4;
                    if ((uint64_t)v8 << 2 == v11) goto continue_b24;
                }
            } else {
                v14 = v4->f0x14_32 - 1;
                if (v14 < 0) goto continue_b24;
                v15 = (void *)v4->f0x18_64;
                v16 = *(ptr_u *)&g_14ab83ec0;
                v17 = 0;
                v18 = (uint32_t)v14;
                for (;;) {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                    v13 = ((struct s_141df04b0_33 *)(((char *)(v16)) + v20));
                    v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                    if (v21 == v7) break;
                    if (v21 > v7) {
                        v18 = v19 - 1;
                    } else {
                        v17 = v19 + 1;
                    }
                    if ((int32_t)v17 > (int32_t)v18) goto continue_b24;
                }
            }
            if (v13 != NULL && v13->f0x19_8 == 1) {
                sub_141795000(((struct s_1406d6fd0_0 *)(v13->f0x10_64)), &local_5c);
                ((struct class_1463f31c0 *)(this))->sub_140a0ef30(local_5c);
                v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
            }
        }
    continue_b24:
        v6 = ((char *)(v6)) + 4;
    } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v2 << 2));
    if (v5 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v5))); return;
}

void sub_141df0640(struct s_141df0640_0 *a1)
{
    void *v1, *v6, *v9, *v13;
    uint32_t v2, v4, v5, v7, v12, v14, v15;
    struct s_141df0640_32 *v3;
    uint64_t v8;
    int64_t v10;
    int32_t v11;

    v1 = *(ptr_u *)&g_14a922f80;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1);
    v2 = a1->f0x4_32;
    v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a922f80));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x14_32;
    }
    v5 = v4 + v2;
    if (a1->f0x0_32 < v5) {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v7 << 2);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v5;
        v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a922f80));
    }
    v9 = *(ptr_u *)&g_14ab83ec0;
    v10 = 0;
    for (;;) {
        if (v3 == NULL) {
            v11 = 0;
        } else {
            v11 = v3->f0x14_32;
        }
        if (v10 >= v11) break;
        v12 = a1->f0x4_32;
        v13 = (void *)a1->f0x8_64;
        v14 = *(uint32_u *)(v3->f0x18_64 + (v10 << 2));
        v15 = *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v9 + v14) + 32);
        a1->f0x4_32 = v12 + 1;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2)) = v15;
        v10 = v10 + 1;
    }
    return;
}
