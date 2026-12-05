#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a7ec90.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14186c9c0.h"
#include "unsorted/1418ef680.h"
#include "unsorted/141f79130.h"
#include "unsorted/1426274e0.h"
#include "unsorted/14529c130.h"

void sub_145a7ec90(void)
{
    struct class_146197d60 *v1;

    sub_145a7ecf0();
    v1 = *(ptr_u *)&g_1478d5460;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_1476b8eb4 != 1) {
        sub_14186c9c0(*(uint64_u *)&g_1476b8ea0);
        v1 = *(ptr_u *)&g_1478d5460;
    } else {
        *(uint8_t *)&g_1476b8eb5 = 1;
    }
    *(uint8_t *)&g_1476b8eb4 = 0;
    *(uint64_u *)&g_1476b8ea0 = 0;
    sub_14529c130(v1);
    *(uint64_u *)&g_1478d5460 = 0;
    return;
}

void sub_145a7ecf0(void)
{
    struct s_141f79130_0 *v1;

    v1 = *(ptr_u *)&g_1476b8e90;
    if (v1 != NULL) {
        sub_141f79130(v1);
        sub_1418ef680(v1);
        *(uint64_u *)&g_1476b8e90 = 0;
    }
    return;
}
