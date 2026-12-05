#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f874b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1401ea900.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14553bf20.h"

int32_t sub_141f874b0(struct s_141f874b0_0 *a1, uint32_t a2)
{
    struct s_141f874b0_32 *v1;
    uint64_t v2;
    struct s_141f874b0_33 *v3;
    uint32_t v4, v6, v7;
    struct s_141f874b0_34 *v5;
    void *v8;
    struct s_1450aa8f0_0 *v9;
    struct s_141f874b0_35 *v10;
    struct s_1450aa8f0_0 *v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141f874b0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((a2 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_141f874b0_33 *)v1->f0x88_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x18_32;
            if (v4 == 0x1ffff) {
                v2 = 0;
            } else {
                v5 = *(ptr_u *)&g_14abbe2e8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v2 = 0;
                } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v2 = 0;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v2 = 0;
                    } else {
                        v9 = (struct s_1450aa8f0_0 *)sub_144eaa5a0(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
                        if (v9 == NULL) {
                            v2 = 0;
                        } else {
                            v2 = (uint32_t)sub_1450aa7c0(v9, 0xffffffff);
                        }
                    }
                }
            }
        }
    }
    if (a2 - 1 >= 2) {
        return v2;
    }
    v10 = (struct s_141f874b0_35 *)v1->f0xb0_64;
    if (v10 == NULL) {
        return v2;
    }
    v11 = (struct s_1450aa8f0_0 *)sub_14553bf20(v10->f0x18_32);
    if (v11 == NULL) {
        return v2;
    }
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = (uint32_t)sub_1450aa7c0(v11, 0xffffffff);
    return v2;
}
