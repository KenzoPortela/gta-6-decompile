#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c4410.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140217360.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/1417c8810.h"
#include "unsorted/14194e800.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1450e1b40.h"

void class_1465c7af0::vf4()
{
    struct s_1420c4410_32 *v1;
    struct s_140217560_1 *v2;
    struct s_1420c4410_33 *v3;
    uint32_t v4, v8, v11, v12;
    void *v5, *v13, *v14;
    uint64_t v6, v9, v15;
    struct s_1420c4410_34 *v7;
    struct s_1420c4410_35 *v10;
    struct s_1420c4410_37 *v16;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1420c4410_32 *)this->f0x10_64;
    v2 = (struct s_140217560_1 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return;
    }
    v3 = (struct s_1420c4410_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 == NULL) goto continue_b18;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b18;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    return;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return;
                }
                v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                v15 = ((uint64_t)(sub_1450e1b40(v2, ((struct s_1400016d0_33 *)(v14)), 1)));
                this->f0x30_64 = v15;
                if (v15 == 0) {
                    return;
                }
                if ((uint8_t)sub_140bd27a0(v2, ((struct s_1400016d0_33 *)(v14)), 0xbcd04b33) == 0) {
                    return;
                }
                sub_14194e810(this);
                v16 = ((struct s_14194e810_36 *)(*(ptr_u *)(this->f0x30_64 + 16)));
                if (v16->f0xe8_8 != 1 || v16->f0xf8_16 == 0) {
                    return;
                }
                local_40 = 0;
                local_48 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_14194e800)), 0, &local_40)));
                sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_48);
                return;
            continue_b18:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        }
        v3 = (struct s_1420c4410_33 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    return;
}
