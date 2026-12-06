#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f33890.h"
#include "unsorted/140512ae0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/141902860.h"
#include "unsorted/141b93a20.h"

uint64_t sub_145f33890(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_14a02cf08 = 0;
    *(uint64_u *)&g_14a02cf15 = 0;
    *(uint8_t *)&g_14a02cf1d = *(uint8_t *)&g_14a02cf1d & 0xfe;
    *(ptr_u *)&g_14a02cf20 = (void *)sub_141b93a30;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a02cf20;
    *(uint64_u *)&g_14a02cf28 = v1;
    return (uint64_t)&g_14a02cf20;
}
