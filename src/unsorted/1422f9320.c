#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f9320.h"
#include "unsorted/140669c40.h"
#include "unsorted/14530d380.h"
#include "unsorted/145c38900.h"

void sub_1422f9320(struct s_1422f9320_0 *a1, void *a2)
{
    struct s_14530dc70_0 *v1;
    void *v2;
    uint64_t local_10;

    v1 = (struct s_14530dc70_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)(sub_14530dc70(v1) + 40);
        local_10 = *(uint64_u *)a2;
        sub_145c38900(v2, &local_10);
    }
    return;
}
