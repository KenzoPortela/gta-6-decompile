#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9c880.h"
#include "unsorted/140001000.h"
#include "unsorted/140dd7ef0.h"

void sub_142d9c880(struct s_142d9c880_0 *a1, float a2)
{
    a1->f0x238_32 = (uint32_t)f32_to_i64_trunc(a2 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    return;
}
