#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144550290.h"
#include "unsorted/140001000.h"
#include "unsorted/144dd9c90.h"

void *sub_144550290(void *a1)
{
    struct s_144550290_32 *v1;
    void *v2;

    v1 = (struct s_144550290_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x222368d4);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
