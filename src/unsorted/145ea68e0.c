#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea68e0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/14220fca0.h"
#include "unsorted/142213c90.h"

void sub_145ea68e0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147136038;
    *(uint32_u *)&g_147136038 = v1 + 1;
    *(ptr_u *)(g_147135f38 + ((uint64_t)v1 << 3)) = (void *)sub_1421b9a40;
    return;
}
