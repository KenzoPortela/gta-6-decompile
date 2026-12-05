#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14525f310.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/144f1fd30.h"

uint64_t sub_14525f310(uint32_t a1, int32_t a2)
{
    struct s_14525f310_32 *v1;

    v1 = *(ptr_u *)&g_14abb6918;
    return sub_144f1ffe0((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64, (uint32_t)a2);
}
