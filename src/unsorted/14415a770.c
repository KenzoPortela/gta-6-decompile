#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415a770.h"
#include "unsorted/14014ede0.h"
#include "unsorted/142f75220.h"

uint128_t sub_14415a770(struct s_14415a770_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461695e0;
    *(v256_u *)a1 = v1;
    a1->f0x24_32 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x20_32 = 0;
    return trunc128_256(v1);
}
