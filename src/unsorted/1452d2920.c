#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d2920.h"
#include "unsorted/140a04ab0.h"
#include "unsorted/144db8640.h"
#include "unsorted/14501bce0.h"
#include "unsorted/1452d2970.h"

int8_t sub_1452d2920(struct s_144db8640_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1452d2970(a1, a2, a3, a4) != 0) {
        v1 = sub_14501bce0(a1, a2, a3, a4);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
