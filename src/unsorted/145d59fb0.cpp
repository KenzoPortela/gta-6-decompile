#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d59fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140151a80.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/140dd2c90.h"
#include "unsorted/141b22d00.h"
#include "unsorted/145449c80.h"

void class_146416900::vf31()
{
    struct s_145d59fb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145d59fb0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145449c80(((struct s_142362d70_32 *)(*(uint64_u *)&g_1499aad30)), v1->f0x9c_32) == 0) {
            v2 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
            if (v2 != 0) {
                sub_140dd2c90(((void *)(v2)));
            }
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31(); return;
}
