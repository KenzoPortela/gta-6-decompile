#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d07dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"
#include "unsorted/140066af0.h"
#include "unsorted/142ccbec0.h"
#include "unsorted/144ef6280.h"

void class_14634ff90::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_145d07dc0_32 *v2;
    void *v5;
    struct s_145d07dc0_33 *v6;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_145d07dc0_33 *)sub_144ef6280(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x24_32 = (v6->f0x24_32 & 0xffff7fff) | (-(uint32_t)this->f0x8_8 & 0x8000);
            }
        }
    }
    return;
}
