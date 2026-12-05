#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a81110.h"
#include "unsorted/14050c330.h"
#include "unsorted/140669c40.h"

void sub_142a81110(void *a1, struct s_142a81110_1 *a2)
{
    if (*(uint8_t *)a1 == 1) {
        sub_140669ef0(a2, *(uint8_t *)(a1 + 1));
    }
    if (*(uint8_t *)(a1 + 2) != 1) {
        return;
    }
    VCALL(a2, 24)(a2); return;
}
