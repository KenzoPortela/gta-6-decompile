#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d07d40.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/142ccae70.h"
#include "unsorted/144f9fd70.h"

void class_146350120::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_145d07d40_32 *v2;
    void *v5;
    uint64_t v6;
    uint8_t v7, v8;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144fa1860(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) + 36;
    v7 = *(uint8_t *)v6;
    if (this->f0x8_8 == 1) {
        v8 = v7 | 1;
    } else {
        v8 = v7 & 0xfe;
    }
    *(uint8_t *)v6 = v8;
    return;
}
