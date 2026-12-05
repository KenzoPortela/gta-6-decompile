#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143732980.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/14193e720.h"
#include "unsorted/143732920.h"
#include "unsorted/1446e7a60.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464eed60::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9;
    struct s_143732980_32 *v4;
    bool v8;
    void *v10, *v11, *v13, *v15, *v16;
    uint8_t v12, v14, v17, v18;

    v1 = ((uint64_t)(sub_14193e720(a2, this->f0x10_32)));
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x18_32)));
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_1466641f0 *)((struct class_1466641f0 *)v11))->ctor(v1, v2, v3);
            v12 = this->f0x1d_8;
            v13 = ((char *)(v11)) + 416;
            if (*(uint8_t *)v13 != v12) {
                *(uint8_t *)v13 = v12;
            }
            v14 = this->f0x1c_8;
            v15 = ((char *)(v11)) + 392;
            if (*(uint8_t *)v15 != v14) {
                *(uint8_t *)v15 = v14;
            }
            v16 = ((char *)(v11)) + 368;
            v17 = *(uint8_t *)v16;
            v18 = this->f0x1e_8;
            if ((v17 & 2) >> 1 != v18) {
                *(uint8_t *)v16 = (v18 << 1) | (v17 & 0xfd);
            }
            *(ptr_u *)a3 = v11;
            return 1;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
