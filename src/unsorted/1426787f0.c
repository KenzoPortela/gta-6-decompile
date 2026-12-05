#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426787f0.h"
#include "unsorted/140103a80.h"
#include "unsorted/1451e6d40.h"

uint64_t sub_1426787f0(void *a1)
{
    struct s_1426787f0_32 *v1;

    v1 = (struct s_1426787f0_32 *)VCALL(a1, 32)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451e6d40(v1->f0x170_64, v1->f0x1a0_64);
}
