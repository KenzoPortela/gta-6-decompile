#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e53670.h"
#include "unsorted/140096e60.h"
#include "unsorted/1415446d0.h"

void sub_145e53670(void *a1, uint32_t a2)
{
    struct s_145e53670_32 *v1;
    void *v2;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_145e53670_32 *)sub_1415446d0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0xb0_64;
    VCALL(v2, 5)(v2, a1); return;
}
