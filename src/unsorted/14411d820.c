#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14411d820.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"

void sub_14411d820(struct s_14411d820_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40 + 5000;
    v2 = a1->f0x10_32;
    a1->f0x10_32 = v1 <= v2 ? v2 : v1;
    return;
}
