#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c20260.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140ac0a80.h"
#include "unsorted/144c1cad0.h"

void sub_144c20260(void *a1, uint32_t a2)
{
    struct s_144c20260_32 *v1;
    uint16_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144c20260_32 *)sub_144c1cb30(&local_18);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x298_16;
    if (((uint8_t)v2 & 8) == 0) {
        v1->f0x298_16 = v2 | 8;
    }
    sub_140ac0a80(v1, a2); return;
}
