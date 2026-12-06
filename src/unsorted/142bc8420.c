#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc8420.h"
#include "unsorted/1404719f0.h"
#include "unsorted/141621ae0.h"
#include "unsorted/141d3e750.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142baf3b0.h"
#include "unsorted/145b14190.h"
#include "unsorted/145bd8bb0.h"
#include "unsorted/145cf1bd0.h"
#include "unsorted/145ec3620.h"

int32_t sub_142bc8420(void *a1)
{
    uint64_t rbx;
    bool v1;
    struct s_145b14230_0 *v2;
    uint32_t v3;
    uint8_t local_238[8];
    uint8_t local_230[20];
    uint8_t local_218[512];

    sub_145ec41a0();
    sub_141d3e750(local_218, "%s.%s", a1, "zmt");
    sub_145cf1bd0(local_230);
    *(uint8_t *)&local_230[8] = *(uint8_t *)&local_230[8] | 4;
    *(uint64_u *)&local_230[12] = 0x100000000;
    sub_141621ae0(local_230, local_238, local_218, &g_147bdf4c0);
    v1 = *(uint8_t *)&g_147bdf538 != 0;
    if (v1) {
        v2 = *(ptr_u *)&g_147bdf4c0;
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)v1;
        *(ptr_u *)&g_14800a0f0 = v2;
        sub_145b14230(v2);
        sub_145bd8bb0();
        return v3;
    }
    __trap("bp");
}
