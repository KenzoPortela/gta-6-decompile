#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd35f0.h"
#include "unsorted/141398f20.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144fd51c0.h"

int32_t sub_141fd35f0(uint32_t a1)
{
    struct s_141fd35f0_32 *v1;
    struct s_141fd35f0_33 *v2;
    uint64_t v3;

    v1 = (struct s_141fd35f0_32 *)sub_144f01400(a1);
    v2 = (struct s_141fd35f0_33 *)sub_144f01450((void *)v1 + 16);
    if (v2 == NULL || (v2->f0x12da_8 & 4) != 0) {
        return 0;
    }
    v3 = sub_144fd53c0();
    return sub_144e3f250((uint32_t)v3, v1->f0x4e0_32);
}
