#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575b130.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14120a3c0.h"
#include "unsorted/141408600.h"
#include "unsorted/144da2350.h"
#include "unsorted/144efb2c0.h"
#include "unsorted/1453c6490.h"

void sub_14575b130(struct s_14575b130_0 *a1, uint32_t a2)
{
    struct s_141408600_1 *v1;

    sub_14575b170(a1, a2);
    a1->f0x285_16 = 0;
    v1 = (struct s_141408600_1 *)sub_144efb2c0(a1->f0x13c_32);
    if (v1 != NULL) {
        sub_141408600(a1, v1); return;
    }
    return;
}

int8_t sub_14575b170(struct s_14575b170_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_11;

    a1->f0x13c_32 = a2;
    if (a1->f0x150_32 != a2) {
        a1->f0x150_32 = a2;
    }
    local_11 = 1;
    v1 = sub_144da2350((void *)a1 + 408);
    v2 = sub_1453c6a60(&local_11);
    v3 = *(uint8_t *)v1;
    *(uint8_t *)v1 = v2;
    return v3;
}
