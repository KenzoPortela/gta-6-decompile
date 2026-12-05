#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aaa3f0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"

int32_t sub_144aaa3f0(uint64_t a1)
{
    struct s_144aaa3f0_32 *v1;
    uint32_t v2, v3, v7, v14, v15;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13, v16;
    struct s_144aaa3f0_33 *v8;
    int32_t v9;

    v1 = *(ptr_u *)&g_14a922f30;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) != a1) goto continue_144aaa453;
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return 0;
                }
                return *(uint32_u *)(v8->f0x10_64 + 20);
            continue_144aaa453:
                v6 = v6 + 4;
                if ((uint64_t)v2 << 2 == v6) {
                    return 0;
                }
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) {
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return 0;
                }
                return *(uint32_u *)(v8->f0x10_64 + 20);
            }
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    return v3;
}
