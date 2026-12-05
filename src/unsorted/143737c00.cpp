#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143737c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/14160d980.h"
#include "unsorted/1416114a0.h"
#include "unsorted/1434f0e00.h"
#include "unsorted/143737ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452247f0.h"

int32_t class_1464ed7d0::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v6, v7, v8, v10, v15;
    struct s_145224ba0_1 *v2;
    uint8_t v3;
    uint32_t v4;
    struct s_143737c00_32 *v5;
    bool v9;
    void *v11, *v12, *v14, *v16;
    uint16_t v13;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_648[16];
    uint8_t local_638[760];
    uint64_t local_288;
    uint8_t local_280[560];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    v2 = (struct s_145224ba0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v3 = (v2 != NULL) & (v1 != 0);
    if (v3 != 1) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | v3;
    }
    v4 = this->f0x14_32;
    *(uint32_u *)local_648 = v4;
    *(uint64_u *)&local_648[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_648)), v4);
    *(uint32_u *)&local_648[4] = 0x3f000000;
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_638))->ctor(((struct s_140007b80_0 *)(local_648)), v2);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_280[556] = this->f0x1c_32;
    *(uint32_u *)&local_638[756] = this->f0x18_32;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v12))->ctor_6(((struct s_140f21460_2 *)(local_638)));
            *(ptr_u *)a3 = v12;
            *(ptr_u *)local_638 = (void *)&g_1466e1680;
            v13 = *(uint16_u *)&local_280[18];
            if (v13 != 0) {
                v14 = *(ptr_u *)&local_280[8];
                v15 = 0;
                do {
                    v16 = ((char *)(v14)) + v15;
                    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                    if (v17 != NULL) {
                        sub_1450cb0e0(v17, v16);
                    }
                    v15 = v15 + 8;
                    *(uint64_u *)v16 = 0;
                } while ((uint32_t)v13 << 3 != v15);
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
            }
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_280));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, local_280);
            }
            *(uint64_u *)local_280 = 0;
            v19 = (struct s_1450cb0e0_0 *)local_288;
            if (v19 == NULL) {
                return ((uint64_t)a2 & 0xffffffffffffff00) | v3;
            }
            sub_1450cb0e0(v19, &local_288);
            return ((uint64_t)a2 & 0xffffffffffffff00) | v3;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
