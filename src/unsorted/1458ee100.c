#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ee100.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1414f3860.h"
#include "unsorted/141e062c0.h"
#include "unsorted/144d9a260.h"

struct s_1458ee100_16 *sub_1458ee100(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_1458ee100_16 *v5;

    v1 = *(uint32_u *)&g_14900341c;
    if (v1 != *(uint32_u *)&g_149003418) {
        v2 = v1;
    } else {
        sub_1458ee170((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14900341c;
    }
    v3 = *(uint64_u *)&g_149003420;
    v4 = (uint32_t)v2;
    *(uint32_u *)&g_14900341c = v2 + 1;
    v5 = (struct s_1458ee100_16 *)((v4 << 6) + (v4 << 2) + v3);
    if (v3 != 0) {
        v5->f0x40_32 = 0;
        *(v256_u *)((void *)v5 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
    }
    return v5;
}

void sub_1458ee170(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 6) + (v1 << 2));
    v3 = *(uint32_u *)&g_14900341c;
    v4 = *(ptr_u *)&g_149003420;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 6) + ((uint64_t)v3 << 2));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149003420 = v2;
    *(uint32_u *)&g_149003418 = a1;
    return;
}
