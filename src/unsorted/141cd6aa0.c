#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd6aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140551300.h"
#include "unsorted/1406d91d0.h"
#include "unsorted/141cd6bd0.h"
#include "unsorted/1450a9db0.h"

void sub_141cd6aa0(void *a1, uint16_t a2, struct s_141cd6aa0_2 *a3)
{
    uint64_t v1, v2, v9;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v14;
    struct s_141cd6aa0_33 *v4;
    void *v8, *v15, *v16;
    struct s_141cd6aa0_32 *v11;

    if (a2 == 0) {
        return;
    }
    v1 = sub_1450ab0d0(a3->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a1 + v2);
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14ab83d70;
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((v3 ^ v6) <= 0x1ffff) {
                    v7 = v4->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v4->f0x0_64;
                        if (v8 != NULL) {
                            sub_141cd6bd0(v8 + v5 * v4->f0x8_32, a3, 1);
                        }
                    }
                }
            }
            v2 = v2 + 4;
            if ((uint32_t)a2 << 2 == v2) {
                return;
            }
        }
    }
    v9 = 0;
    do {
        v10 = *(uint32_u *)(a1 + v9);
        if (v10 == 0x1ffff) goto continue_b9;
        v11 = *(ptr_u *)&g_14ab83d70;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((v10 ^ v13) > 0x1ffff || (v14 = v11->f0x30_32, (v13 & v14) != v14)) goto continue_b9;
        v15 = (void *)v11->f0x0_64;
        if (v15 == NULL) goto continue_b9;
        v16 = v15 + v12 * v11->f0x8_32;
        if (sub_1406d91d0(v1 + 400, *(uint32_u *)(v16 + 216)) == 0) {
            sub_141cd6bd0(v16, a3, 1);
        }
    continue_b9:
        v9 = v9 + 4;
    } while ((uint32_t)a2 << 2 != v9);
    return;
}
