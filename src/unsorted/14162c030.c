#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14162c030.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1403131c0.h"
#include "unsorted/14162c060.h"

void *sub_14162c030(uint32_t a1, struct s_14162c030_1 *a2)
{
    if (a1 != 0) {
        return sub_14162c060(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 144), a1);
    }
    if (a2 == NULL) {
        return NULL;
    }
    return (void *)a2->f0x40_64;
}
