#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b8e640.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/141cd3630.h"
#include "unsorted/143626380.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/145ba7c80.h"

void class_146337d10::vf6(uint32_t a2, void *a3)
{
    uint32_t v1;
    struct s_142b8e640_33 *v2;
    struct s_142b8e640_34 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;

    v1 = *(uint32_u *)(((char *)(sub_14096f750(((struct s_140217560_33 *)(this->f0x18_64))))) + 156);
    v2 = (struct s_142b8e640_33 *)sub_144eda700(v1);
    if (v2 != NULL) {
        *(uint32_u *)a3 = v2->f0xfa38_32;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1463ca700 *)((struct class_1463ca700 *)v10))->ctor();
            sub_143626380(((struct s_1401774e0_36 *)(this->f0x18_64)), ((struct class_1466503a0 *)(v10)), a2); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
