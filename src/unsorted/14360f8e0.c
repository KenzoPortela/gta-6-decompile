#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360f8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1414455f0.h"
#include "unsorted/1457c1ae0.h"

int32_t sub_14360f8e0(struct s_14360f8e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = sub_141445a90(a1->f0xc0_32, a1->f0xc4_32);
    if ((uint8_t)v2 != 0) {
        v2 = sub_1457c1ae0((void *)a1 + 144);
    }
    a1->f0xc0_32 = a2;
    a1->f0xc4_32 = a3;
    a1->f0xc8_32 = v1;
    a1->f0xcc_32 = a4 + *(uint32_u *)&g_14abbef40;
    return v2;
}
