#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3240.h"
#include "unsorted/14413bc00.h"
#include "unsorted/1459284d0.h"

void sub_144be3240(void *a1, uint8_t a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (void *)sub_1459284d0(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_144152460(v1, a2); return;
}
