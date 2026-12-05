#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cca860.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401cb250.h"
#include "unsorted/142cca7e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

void class_1463638f0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cca860_32 *v2;
    void *v5;
    struct s_142cca860_34 *v6;
    uint64_t v7, v8;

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
    v6 = (struct s_142cca860_34 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) + 1616))), 366);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x2f0_64;
    if (this->f0x8_8 != 1) {
        if (((uint8_t)v7 & 2) == 0) {
            return;
        }
        v8 = v7 & 0xfffffffffffffffd;
    } else {
        if (((uint8_t)v7 & 2) != 0) {
            return;
        }
        v8 = v7 | 2;
    }
    v6->f0x2f0_64 = v8;
    return;
}
