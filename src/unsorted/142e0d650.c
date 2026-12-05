#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0d650.h"
#include "unsorted/14001a900.h"

uint128_t sub_142e0d650(struct s_142e0d650_0 *a1, void *a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            return VCALL(v1, 4)(v1, a2);
        }
    }
    *(uint128_t *)a2 = 0;
    return 0;
}
