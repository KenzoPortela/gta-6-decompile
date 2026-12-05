#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea5480.h"
#include "unsorted/1402a6480.h"
#include "unsorted/1403c9470.h"
#include "unsorted/144ea54e0.h"
#include "unsorted/144ea54f0.h"
#include "unsorted/144ea5550.h"
#include "unsorted/1452e4460.h"

uint64_t sub_144ea5480(struct s_144ea5550_0 *a1)
{
    sub_144ea5550(a1);
    return sub_144ea54a0(a1);
}

uint64_t sub_144ea54a0(void *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)a1;
    if ((uint8_t)sub_144ea54f0(v1) != 0) {
        v2 = sub_1452e4460(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), v1) + 28;
        *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144ea54e0)(a1);
}
