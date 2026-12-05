#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c29890.h"
#include "unsorted/140a54d90.h"

void sub_143c29890(void *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)sub_140a54d90();
    local_18 = *(uint128_u *)a1;
    VCALL(v1, 20)(v1, 54, &local_18, 0, 1);
    *(uint128_u *)a1 = 0;
    return;
}
