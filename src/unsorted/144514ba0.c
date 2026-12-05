#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144514ba0.h"
#include "unsorted/14025cfb0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1413e8710.h"
#include "unsorted/142822e70.h"
#include "unsorted/1436bd910.h"
#include "unsorted/145071840.h"
#include "unsorted/145338810.h"
#include "unsorted/145542460.h"

void sub_144514ba0(uint32_t a1, void *a2)
{
    struct s_1428251f0_0 *v1;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[18];
    uint8_t local_78[76];

    v1 = (struct s_1428251f0_0 *)sub_145542460();
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_98 = (void *)&g_146625d80;
    *(uint16_u *)&local_98[16] = 0;
    sub_145071840(local_78);
    *(uint64_u *)&local_78[64] = 0;
    *(uint32_u *)&local_78[72] = 0;
    sub_14025cfb0(local_98);
    local_a8 = *(uint128_t *)a2;
    sub_145338810(local_78, &local_a8);
    if (a1 == 0) {
        sub_1428251f0(v1, local_98, 1);
    } else if (a1 == 1) {
        sub_1436be010(&local_ac);
        sub_142828bf0(v1, local_98, local_ac);
    }
    return;
}
