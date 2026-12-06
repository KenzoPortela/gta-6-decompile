#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb99c0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141ba9d40.h"
#include "unsorted/141f9fbe0.h"
#include "unsorted/141f9fc70.h"
#include "unsorted/1426e6bb0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/145c8f3c0.h"

struct s_145c8f3c0_16 *class_1462b6890::vf13()
{
    struct s_145eb99c0_16 *v1;
    void *v2;

    v1 = (struct s_145eb99c0_16 *)sub_141ba9d40();
    if (v1 != NULL) {
        v2 = (void *)this + 40;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x0_64 = (uint64_t)&g_1462b6890;
        memcpy((void *)v1 + 40, v2, 432);
        v1->f0x10_32 = 0xe1baf876;
        v1->f0x0_64 = (uint64_t)&g_14620dfe0;
    }
    return v1;
}
