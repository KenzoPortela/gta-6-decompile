#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14507bb30.h"
#include "unsorted/140005030.h"
#include "unsorted/144e52bc0.h"

int32_t sub_14507bb30(uint32_t a1, uint32_t a2, struct s_14507bb40_2 *a3)
{
    return sub_14507bb40(a1, a2, a3);
}

int32_t sub_14507bb40(uint32_t a1, uint32_t a2, struct s_14507bb40_2 *a3)
{
    uint64_t v1;

    v1 = a3->f0x0_32 & 0xffc007f8;
    a3->f0x4_32 = a2;
    a3->f0x0_32 = ((a1 & 0x7ff) << 11) + v1 + 2;
    return sub_144e52f40(a3);
}
