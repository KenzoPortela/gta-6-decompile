#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f1570.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1402b1d20.h"

int8_t sub_1420f1570(struct s_1402b4400_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_1402b4400(a1, &g_149dd7238);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
        *(uint128_t *)(v1 + 32) = *(uint128_t *)a3;
    }
    return v1 != 0;
}
