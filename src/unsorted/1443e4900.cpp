#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e4900.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140057650.h"
#include "unsorted/140d2bd10.h"
#include "unsorted/1443e4870.h"
#include "unsorted/1450e0d10.h"

int32_t class_146621df0::vf4(struct s_1400b6b50_32 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450e1340(((void *)(a2->f0xa0_64)))));
    if (v1 == 0) {
        return 0;
    }
    return sub_1443e4960(this->f0x14_32, ((struct s_1443e4960_1 *)(*(uint64_u *)(this->f0x18_8 == 0 ? v1 + 32 : v1 + 8))));
}

struct class_14659e650 *class_146621df0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d2d420));
}

int32_t sub_1443e4960(uint32_t a1, struct s_1443e4960_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_140d2bd10(((struct s_1400b2bd0_32 *)(*(uint64_u *)(a2->f0x78_64 + 40))), a1);
}
