#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac8200.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14086f090.h"
#include "unsorted/144d9a260.h"

struct s_142ac8270_0 *sub_142ac8200(void)
{
    struct s_142ac8270_0 *v1;

    v1 = (struct s_142ac8270_0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        sub_142ac8270(v1);
    }
    return v1;
}

void sub_142ac8230(uint64_t a1, struct s_142ac8270_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac8270(a2); return;
}

void sub_142ac8240(uint64_t a1, struct s_142ac8240_1 *a2)
{
    uint64_t v1;

    sub_140248650((void *)a2 + 32);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_64 = 0;
    return;
}

struct s_142ac8270_0 *sub_142ac8270(struct s_142ac8270_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    return a1;
}
