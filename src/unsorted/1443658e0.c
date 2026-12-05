#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443658e0.h"
#include "unsorted/1443657e0.h"
#include "unsorted/14489d160.h"

uint128_t sub_1443658e0(uint32_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_1443657e0(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return 0;
    }
    return sub_14489d1e0(v1, a2);
}
