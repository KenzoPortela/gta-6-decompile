#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ce000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/141949b50.h"
#include "unsorted/141949c60.h"
#include "unsorted/1419cdf00.h"
#include "unsorted/142f8e9e0.h"
#include "unsorted/145d244f0.h"

void *sub_1419ce000(uint32_t a1)
{
    struct s_1419ce000_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14, v17, v18, v19, v21, v24, v25, v26, v28;
    bool v5, v13, v20, v27;
    void *v7, *v8, *v15, *v22, *v29;
    struct s_1419ce000_35 *v9;
    struct s_1419ce000_33 *v16;
    struct s_1419ce000_34 *v23;

    if (a1 <= 3) {
        switch ((uint64_t)a1) {
        case 0:
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = v1->f0x20_64;
                v5 = v2 == v4;
                v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
                if (v2 != v4) {
                    v2 = v5 ? v2 : v4;
                } else {
                    break;
                }
            }
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1463b4f30 *)((struct class_1463b4f30 *)v8))->ctor();
                return v8;
            }
            break;
        case 1:
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0x1fffe) {
                    __trap("bp");
                }
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 != v12) {
                    v10 = v13 ? v10 : v12;
                } else {
                    break;
                }
            }
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 != NULL) {
                v8 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v8);
                }
                ((struct class_1463b5390 *)((struct class_1463b5390 *)v8))->ctor_3();
                return v8;
            }
            break;
        case 2:
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) {
                    __trap("bp");
                }
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = v16->f0x20_64;
                v20 = v17 == v19;
                v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                if (v17 != v19) {
                    v17 = v20 ? v17 : v19;
                } else {
                    break;
                }
            }
            v16->f0x10_32 = v16->f0x10_32 + 1;
            v21 = v16->f0x28_64 + v18;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
            v22 = (void *)v16->f0x0_64;
            if (v22 != NULL) {
                v8 = ((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17;
                if (v16->f0x18_64 != 0) {
                    sub_14004c030(v16, v8);
                }
                ((struct class_1463b57f0 *)((struct class_1463b57f0 *)v8))->ctor();
                return v8;
            }
            break;
        case 3:
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) {
                    __trap("bp");
                }
                v25 = (uint64_t)(uint32_t)v24 << 2;
                v26 = v23->f0x20_64;
                v27 = v24 == v26;
                v23->f0x20_64 = v27 ? (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
                if (v24 != v26) {
                    v24 = v27 ? v24 : v26;
                } else {
                    break;
                }
            }
            v23->f0x10_32 = v23->f0x10_32 + 1;
            v28 = v23->f0x28_64 + v25;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v23->f0x30_32;
            v29 = (void *)v23->f0x0_64;
            if (v29 != NULL) {
                v8 = ((char *)(v29)) + v23->f0x8_32 * (uint32_t)v24;
                if (v23->f0x18_64 != 0) {
                    sub_14004c030(v23, v8);
                }
                ((struct class_1463b5c60 *)((struct class_1463b5c60 *)v8))->ctor();
                return v8;
            }
            break;
        default:
            __unreachable();
        }
        __trap("bp");
    }
    return NULL;
}
