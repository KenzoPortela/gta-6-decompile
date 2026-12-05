#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491e700.h"
#include "unsorted/140065f80.h"

void sub_14491e700(void *a1, struct s_14491e700_1 *a2)
{
    struct s_14491e700_32 *v1;

    v1 = (struct s_14491e700_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x88_64 = *(uint64_u *)a1;
    }
    return;
}
