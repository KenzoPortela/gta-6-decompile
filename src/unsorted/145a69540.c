#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a69540.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140844220.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140bdacc0.h"
#include "unsorted/140fefe90.h"
#include "unsorted/141cfc8a0.h"
#include "unsorted/141d26950.h"
#include "unsorted/141dbb9d0.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/1425e6980.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd1160.h"

void sub_145a69540(void)
{
    struct s_1425eed50_0 *v1;

    sub_141d26950();
    sub_141cfc8a0(&g_1476b48d8, 0xaf1ec90a);
    *(uint16_u *)&g_1476b48b8 = (uint16_t)sub_1408e8930(0x11c755b3, 0);
    *(uint16_u *)&g_1476b48bc = (uint16_t)sub_1408e8930(0x47ec835d, 0);
    sub_141d26950(93);
    sub_141cfc8a0(&g_1476b48f0, 0xba9eb536);
    *(uint16_u *)&g_1476b48ba = (uint16_t)sub_1408e8930(0x1c190cd1, 0);
    *(uint16_u *)&g_1476b48be = (uint16_t)sub_1408e8930(0x9e8579c5, 0);
    *(uint16_u *)&g_1476b48c0 = (uint16_t)sub_1408e8930(0xadedff3f, 3);
    v1 = (struct s_1425eed50_0 *)sub_144f97130(64);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v1);
    *(ptr_u *)&g_1476b48c8 = v1;
    sub_141dbb9d0(v1, 0, 48);
    *(uint16_u *)&g_1476b4908 = 0;
    return;
}
