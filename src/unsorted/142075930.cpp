#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142075930.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004b660.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1401ad1e0.h"
#include "unsorted/1402024b0.h"
#include "unsorted/140202820.h"
#include "unsorted/14088add0.h"
#include "unsorted/1452bc070.h"
#include "unsorted/1452bc090.h"

uint64_t class_146528580::vf13(uint8_t a2)
{
    struct s_142075930_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    struct class_146546070 *v9;
    struct class_146546090 *v10;

    if (a2 == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149251b18));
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
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1463d1260 *)((struct class_1463d1260 *)v8))->ctor(this->f0x8_64 & 0xfffffffffffffff0);
                v9 = (struct class_146546070 *)sub_1401379f0(96);
                v9->f0x18_64 = 0;
                *(uint128_u *)(((char *)((void *)v9)) + 8) = 0;
                ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v9))->ctor();
                v9->vt = ((struct class_146546070_vtbl *)((void *)&g_146546070));
                *(v256_u *)(((char *)((void *)v9)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v9)) + 64) = v256(0, 0, 0, 0);
                this->f0x38_64 = (uint64_t)v9;
                sub_1452bc090(((struct s_1400199d0_0 *)(v8)), ((struct class_14633ab10 *)(v9)));
                v10 = (struct class_146546090 *)sub_1401379f0(128);
                *(v256_u *)&v10->f0x28_64 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v10)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v10)) + 64) = v256(0, 0, 0, 0);
                ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v10))->ctor();
                v10->vt = ((struct class_146546090_vtbl *)((void *)&g_146546090));
                v10->f0x28_64 = (uint64_t)v10 + 48;
                v10->f0x20_64 = 3;
                *(v256_u *)(((char *)((void *)v10)) + 96) = v256(0, 0, 0, 0);
                this->f0x40_64 = (uint64_t)v10;
                sub_1452bc090(((struct s_1400199d0_0 *)(v8)), ((struct class_14633ab10 *)(v10)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    if (a2 == 4 || a2 == 3) {
        v8 = (void *)sub_1401379f0(552);
        if (v8 != NULL) {
            ((struct class_14633aac0 *)((struct class_14633aac0 *)v8))->ctor();
            return (uint64_t)v8;
        }
    }
    return 0;
}
