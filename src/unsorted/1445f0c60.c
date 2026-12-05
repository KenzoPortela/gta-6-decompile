#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445f0c60.h"
#include "unsorted/1402bfcf0.h"

void sub_1445f0c60(struct s_1445f0c60_0 *a1, void *a2)
{
    *(ptr_u *)a2 = a1;
    a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
    return;
}
