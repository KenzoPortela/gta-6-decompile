#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235b7d0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140669c40.h"
#include "unsorted/141140650.h"
#include "unsorted/14225ee90.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/14530d380.h"
#include "unsorted/14583ef00.h"

void sub_14235b7d0(struct s_14530dc70_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_14583ef00_0 *v2;
    uint32_t local_24;
    uint8_t local_20[16];

    *(uint64_u *)&local_20[8] = a2;
    *(ptr_u *)local_20 = (void *)&g_1461cbd80;
    v1 = *(uint32_u *)(sub_14530dc70(a1) + 128);
    sub_144ec8b40();
    v2 = (struct s_14583ef00_0 *)sub_1411407a0();
    local_24 = v1;
    sub_14583ef00(v2, local_20, &local_24);
    return;
}
