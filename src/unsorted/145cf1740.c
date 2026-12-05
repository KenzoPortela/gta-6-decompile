#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf1740.h"
#include "unsorted/14003c490.h"
#include "unsorted/142babf10.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"

int8_t sub_145cf1740(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_10;
    uint8_t local_c[4];

    sub_144d9edb0(*(uint32_u *)&g_1480046e0, &local_10, a1);
    v1 = local_10 & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_c);
    return sub_144da2360(local_c);
}
