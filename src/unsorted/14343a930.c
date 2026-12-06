#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14343a930.h"
#include "unsorted/140001000.h"
#include "unsorted/1413124e0.h"

void sub_14343a930(struct s_14343a930_0 *a1, float a2)
{
    a1->f0x374_32 = (uint32_t)f32_to_i64_trunc(a2 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    return;
}
