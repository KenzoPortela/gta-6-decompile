#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f2760.h"
#include "unsorted/140005030.h"

void sub_1452f2760(void *a1, struct s_1452f2760_1 *a2)
{
    uint32_t v1;

    v1 = ~a2->f0x0_32 & *(uint32_u *)a1;
    *(uint32_u *)a1 = v1;
    *(uint32_u *)a1 = v1 | a2->f0x4_32;
    return;
}
