#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e78d0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140a790c0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/1432e7860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"

int32_t class_1463df150::vf4()
{
    struct class_1463e5da0 *v1;
    uint32_t v2, v5, v8, v9, v11, v12, v15, v16;
    struct s_1432e78d0_32 *v3;
    struct class_1463e6280 *v4;
    uint64_t v6, v10, v13, v14, v18;
    void *v7, *v17, *v19;

    v1 = (struct class_1463e5da0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v2 = this->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)this;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463e5da0_vtbl *)((void *)&g_1463e5da0));
    }
    v3 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568118));
    if (v3 == NULL) {
        v4 = (struct class_1463e6280 *)sub_144f97130(48);
        if (v4 != NULL) {
            v4->f0x8_32 = 0x86ed7ca0;
            v4->vt = ((struct class_1463e6280_vtbl *)((void *)&g_1463e6280));
            *(uint128_u *)(((char *)((void *)v4)) + 16) = 0;
            v4->f0x28_64 = 0;
            v4->f0x21_32 = 0x10000;
            *(ptr_u *)&g_148568118 = v4;
            v4->f0x20_8 = 1;
        }
        v5 = *(uint32_u *)&g_14856e284;
        if (v5 != *(uint32_u *)&g_14856e280) {
            v6 = v5;
            v7 = *(ptr_u *)&g_14856e288;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = *(uint32_u *)&g_14856e284;
            if (v9 != 0) {
                memcpy(v7, ((void *)(*(uint64_u *)&g_14856e288)), (uint64_t)v9 << 3);
            }
            v10 = *(uint64_u *)&g_14856e288;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(ptr_u *)&g_14856e288 = v7;
            *(uint32_u *)&g_14856e280 = v8;
            v6 = *(uint32_u *)&g_14856e284;
        }
        *(uint32_u *)&g_14856e284 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
        v3 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_14856e288 + ((uint64_t)(*(uint32_u *)&g_14856e284 - 1) << 3))));
        *(ptr_u *)&g_148568118 = v3;
    }
    v11 = v3->f0x14_32;
    v12 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v11 != v3->f0x10_32) {
        v13 = v11;
        v14 = v3->f0x18_64;
    } else {
        v15 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v14 = sub_144d9c140(4, (uint64_t)v15 << 2);
        v16 = v3->f0x14_32;
        v17 = (void *)v3->f0x18_64;
        if (v16 != 0) {
            v18 = 0;
            do {
                v19 = (void *)(v14 + v18);
                if (v19 != NULL) {
                    *(uint32_u *)v19 = *(uint32_u *)(((char *)(v17)) + v18);
                }
                v18 = v18 + 4;
            } while ((uint64_t)v16 << 2 != v18);
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v3->f0x18_64 = v14;
        v3->f0x10_32 = v15;
        v13 = v3->f0x14_32;
    }
    v3->f0x14_32 = v13 + 1;
    if (v14 != 0) {
        *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = v12;
    }
    v3->f0x22_8 = 1;
    v3->f0x21_8 = v3->f0x20_8;
    v3->f0x24_8 = 1;
    return 0;
}

void class_1463df150::vf6()
{
    struct s_1432e7ad0_32 *v1;
    uint32_t v2, v3, v5, v9, v11, v17, v18, v19, v25;
    struct s_1432e7ad0_33 *v4, *v10;
    void *v6, *v7, *v13, *v14, *v20, *v21, *v24;
    uint64_t v8, v15, v16, v22, v23;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568118));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        v3 = v1->f0x14_32;
        v4 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v5 = v1->f0x14_32;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)v1->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = ((struct s_140ed14d0_33 *)(((char *)(v7)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                    v3 = v5;
                    break;
                }
                v8 = v8 + 4;
                if ((uint64_t)v5 << 2 == v8) {
                    v3 = v5;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        } else {
            v11 = v1->f0x14_32;
            v12 = v11 - 1;
            if (v12 < 0) {
                v3 = v11;
                v4 = NULL;
                goto L_b21;
            }
            v13 = (void *)v1->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                v10 = ((struct s_140ed14d0_33 *)(((char *)(v14)) + v18));
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v10 : (uint64_t)v18) + 32);
                if (v19 == v2) {
                    v3 = v11;
                    break;
                }
                if (v19 > v2) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    v3 = v11;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        }
        if (v10 == NULL) {
            v4 = NULL;
        } else {
            v4 = v10->f0x19_8 != 0 ? v10 : NULL;
        }
    }
L_b21:
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        VCALL(v4, 0)(v4, 1); return;
    }
    v20 = (void *)v1->f0x18_64;
    v21 = *(ptr_u *)&g_14ab83ec0;
    v22 = (uint64_t)v3 << 2;
    v23 = 0;
    for (;;) {
        v24 = ((char *)(v20)) + v23;
        v25 = *(uint32_u *)v24;
        if ((v25 == 0 ? (uint64_t)v25 : (uint64_t)v21 + v25) == (uint64_t)v4) break;
        v23 = v23 + 4;
        if (v22 == v23) {
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    if (v22 - 4 != v23) {
        memmove(v24, ((char *)(v24)) + 4, v22 - v23 - 4);
        v3 = v1->f0x14_32;
    }
    v1->f0x14_32 = v3 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

struct class_14659e650 *class_1463df150__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adefe0));
}

struct class_1463e6280 *class_1463e6280::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e6280_vtbl *)((void *)&g_1463e6280));
    if (*(uint64_u *)&g_148568118 == (uint64_t)this) {
        *(uint64_u *)&g_148568118 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
