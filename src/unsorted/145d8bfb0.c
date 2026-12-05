#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8bfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141398f20.h"
#include "unsorted/141fd35f0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144fd51c0.h"

int32_t class_146355a80__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_145d8bfb0_32 *v1;
    struct s_145d8bfb0_33 *v2;
    struct s_145d8bfb0_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_145d8bfb0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d8bfb0_33 *)sub_144f01400(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_145d8bfb0_34 *)sub_144f01450((void *)v2 + 16);
        if (v3 != NULL && (v3->f0x12da_8 & 4) == 0) {
            v4 = v2->f0x4e0_32;
            v5 = sub_144fd53c0();
            return sub_144e3f250(v4, (uint32_t)v5);
        }
    }
    return 0;
}
