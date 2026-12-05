#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415241e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

void *sub_1415241e0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_1415241e0_32 *v1;
    uint32_t v2, v4, v8, v12, v14, v15, v17, v18;
    int32_t v3, v7, v13;
    void *v5, *v9, *v10;
    uint64_t v6, v11;
    struct s_1415241e0_33 *v16;

    v1 = (struct s_1415241e0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (uint32_t)sub_144e92640((void *)v1 + 288, a3);
    if (v2 == -1) {
        return NULL;
    }
    v3 = v1->f0x1a4_32;
    v4 = v2 & 0xffff0000;
    if (a2 != 0) {
        if (v3 < 1) {
            return NULL;
        }
        v5 = (void *)v1 + 424;
        v6 = (uint32_t)v3;
        do {
            if ((*(uint32_u *)v5 ^ v4) > 255) goto continue_14152436e;
            v7 = *(uint32_u *)(v5 + 4);
            if (((uint32_t)v7 & 0x7fffffff) != 0x6f175677) goto continue_14152436e;
            if (v7 < 0) {
                return NULL;
            }
            v8 = *(uint32_u *)(v5 + 8);
            goto L_b18;
        continue_14152436e:
            v5 = v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
        return NULL;
    }
    if (v3 < 1) {
        return NULL;
    }
    v9 = (void *)v1 + 428;
    v10 = v9;
    v11 = 0;
    for (;;) {
        if ((*(uint32_u *)(v10 - 4) ^ v4) >= 256) goto continue_141524251;
        v12 = *(uint32_u *)v10;
        if ((v12 & 0x7fffffff) != 0x4210d548) goto continue_141524251;
        v13 = v12;
    L_b16:
        if (v13 < 0) {
            return NULL;
        }
        v8 = *(uint32_u *)((void *)v1 + 424 + (v11 << 4) + 8);
        break;
    continue_141524251:
        v11 = v11 + 1;
        if ((uint32_t)v3 != v11) {
            v10 = v10 + 16;
        } else {
            v11 = 0;
            for (;;) {
                if ((*(uint32_u *)(v9 - 4) ^ v4) < 256) {
                    v14 = *(uint32_u *)v9;
                    if ((v14 & 0x7fffffff) == 0x6f175677) {
                        v13 = v14;
                        goto L_b16;
                    }
                }
                v11 = v11 + 1;
                if ((uint32_t)v3 == v11) {
                    return NULL;
                }
                v9 = v9 + 16;
            }
        }
    }
L_b18:
    v15 = v8 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return NULL;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        return NULL;
    }
    v17 = v16->f0x30_32;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v15 << 2));
    return (void *)((((v8 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15 * v16->f0x8_32 + v16->f0x0_64 : 0);
}
