#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea5500.h"
#include "unsorted/140063760.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402a6480.h"
#include "unsorted/144ea54e0.h"
#include "unsorted/144ea54f0.h"
#include "unsorted/1452e4460.h"

uint64_t sub_144ea5500(void *a1)
{
    uint16_t v1, v3;
    struct s_144ea5500_33 *v2;

    v1 = *(uint16_u *)a1;
    if ((uint8_t)sub_144ea54f0(v1) != 0) {
        v2 = (struct s_144ea5500_33 *)sub_1452e4460(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), v1);
        v3 = v2->f0x1c_16;
        v2->f0x1c_16 = v3 - 1;
        if (v3 == 1) {
            sub_140063760(v2);
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144ea54e0)(a1);
}
