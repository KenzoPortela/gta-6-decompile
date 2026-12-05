#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfd900.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14067f8e0.h"
#include "unsorted/141fd37f0.h"
#include "unsorted/1450caf90.h"

struct class_14634d550 *class_14634d550::vf4()
{
    struct s_142cfd900_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v10;
    struct class_14634d550 *v8;
    uint32_t v9, v12;
    struct s_1450caf90_0 *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_14634d550 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x248_32;
            v10 = (void *)this->f0x118_64;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct s_1450caf90_0 *)VCALL(v10, 4)(v10);
            }
            ((struct class_14634d550 *)(v8))->ctor(v11, v9);
            v12 = this->f0x230_32;
            *(uint64_u *)(((char *)((void *)v8)) + 288) = this->f0x120_64;
            *(uint32_u *)(((char *)((void *)v8)) + 560) = v12;
            memcpy(((char *)((void *)v8)) + 296, ((char *)((void *)this)) + 296, 264);
            *(uint8_t *)(((char *)((void *)v8)) + 564) = this->f0x234_8;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
