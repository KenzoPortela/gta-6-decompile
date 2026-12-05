#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d6a670.h"
#include "unsorted/140001000.h"
#include "unsorted/143809360.h"

uint64_t sub_143d6a670(struct s_143d6a670_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x67c_32 = v1;
    a1->f0x680_32 = v1;
    a1->f0x684_32 = 0xfff0bdc1;
    a1->f0x6b4_64 = 0;
    a1->f0x6c0_64 = 0;
    *(v256_u *)((void *)a1 + 1840) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1872) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1904) = v256(0, 0, 0, 0);
    return ((uint64_t (*)(FD_ANYARGS))sub_143809470)((void *)a1 + 1952);
}
