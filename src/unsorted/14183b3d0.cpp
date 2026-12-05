#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183b3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/141621d00.h"
#include "unsorted/141621d40.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144eda0b0.h"

void class_1465d0ae0::vf4()
{
    struct s_14183b3d0_32 *v1;
    struct s_14183b420_0 *v2;

    v1 = (struct s_14183b3d0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_14183b420_0 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14183b420(v2, *(uint32_u *)(this->f0x8_64 + 16)); return;
        }
    }
    return;
}

void sub_14183b420(struct s_14183b420_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_141621d40(a1); return;
    }
    a1->f0xf88c_32 = a2;
    return;
}
