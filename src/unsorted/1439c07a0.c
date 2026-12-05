#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c07a0.h"
#include "unsorted/140305b90.h"
#include "unsorted/14078d250.h"

int8_t sub_1439c07a0(struct s_1439c07a0_0 *a1)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x6118_32 | 0x1000;
    a1->f0x6118_32 = v1;
    v2 = (*(uint32_u *)&g_14a9b1200 & v1) != 0;
    a1->f0x611d_8 = (a1->f0x611d_8 & 0xfe) | v2;
    return v2;
}
