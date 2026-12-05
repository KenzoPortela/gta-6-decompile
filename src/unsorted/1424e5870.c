#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e5870.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14518c6d0.h"

void sub_1424e5870(struct s_145199b70_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    ((void (*)(FD_ANYARGS))sub_145199b70)(a1,   &v2);
    *(uint32_u *)a4 = v2;
    *(uint32_u *)v1 = 0;
    return;
}
