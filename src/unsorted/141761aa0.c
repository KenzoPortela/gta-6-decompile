#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141761aa0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140086830.h"
#include "unsorted/141761b00.h"
#include "unsorted/144e37130.h"
#include "unsorted/144fce000.h"

void sub_141761aa0(struct s_141761aa0_0 *a1)
{
    struct s_141761aa0_32 *v1;
    struct s_141761aa0_33 *v2;

    v1 = (struct s_141761aa0_32 *)sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 | 0x10;
    }
    v2 = (struct s_141761aa0_33 *)sub_144fce000(a1->f0x14_32);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   != 0) {
            sub_141761b00(v2); return;
        }
    }
    return;
}
