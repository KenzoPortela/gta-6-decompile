#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144483090.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1435e9650.h"

void sub_144483090(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint128_t local_18;

    if ((a1 & 0xffc0) <= 4799 && a1 != 0 && (uint16_t)a1 != 0xffff) {
        v1 = *(ptr_u *)&g_14a9e88c0;
        local_18 = *(uint128_t *)a2;
        sub_1435ec400(v1, a1, &local_18, a3, a4);
    }
    return;
}
