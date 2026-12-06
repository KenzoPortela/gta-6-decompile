#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec2f20.h"
#include "unsorted/141902860.h"
#include "unsorted/145ced9b0.h"

uint64_t sub_145ec2f20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bdc008 = (void *)sub_145ced9b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdc008;
    *(uint64_u *)&g_147bdc010 = v1;
    return (uint64_t)&g_147bdc008;
}
