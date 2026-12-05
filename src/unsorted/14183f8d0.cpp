#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183f8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140551300.h"
#include "unsorted/1406819e0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141391fe0.h"
#include "unsorted/141392060.h"
#include "unsorted/143463030.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450caf90.h"

void *sub_14183f8d0(struct s_14183f8d0_0 *a1, struct s_14183f8d0_1 *a2)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v3, v13, v14, v15, v17;
    struct s_14183f8d0_32 *v4;
    struct s_14183f8d0_33 *v7;
    struct s_1450caf90_0 *v9;
    uint8_t v10;
    struct class_146408de0 *v11;
    struct s_14183f8d0_34 *v12;
    bool v16;
    void *v18;
    uint8_t local_68[41];

    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = (struct s_14183f8d0_33 *)sub_144dd7540(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        if (((uint8_t)v8 & 0x20) == 0 || v7->f0x898_64 == 0) {
            v9 = (struct s_1450caf90_0 *)v7->f0x8e8_64;
            if (((uint8_t)(v8 >> 11) & (v9 != NULL)) == 0) goto L_14183f968;
            v10 = 0;
        } else {
            v9 = (struct s_1450caf90_0 *)v7->f0x8e8_64;
            v10 = !((v8 >> 11) & 1);
        }
        if (((v9 == NULL) | v10) != 0) {
            if (v3 == (uint64_t)a1) {
                return NULL;
            }
            v11 = (struct class_146408de0 *)sub_14130ca10();
            if (v11 == NULL) {
                return NULL;
            }
            ((struct class_146409660 *)((struct class_146409660 *)v11))->ctor(a2);
            return (void *)v11;
        }
        if (v3 == (uint64_t)a1 || (uint64_t)v9 == v3) {
            return NULL;
        }
        v11 = (struct class_146408de0 *)sub_14130ca10();
        if (v11 == NULL) {
            return NULL;
        }
        ((struct class_146409210 *)((struct class_146409210 *)v11))->ctor(a2, v9);
        return (void *)v11;
    }
L_14183f968:
    if (v3 == (uint64_t)a1) {
        return NULL;
    }
    sub_141391fe0(((struct s_141391fe0_0 *)(local_68)));
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_68[40] = 1;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = v12->f0x20_64;
        v16 = v13 == v15;
        v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
        if (v13 == v15) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) break;
            v11 = ((struct class_146408de0 *)(((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13));
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v11);
            }
            ((struct class_146409f00 *)((struct class_146409f00 *)v11))->ctor(a2, ((struct s_141392060_2 *)(local_68)));
            return (void *)v11;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}
