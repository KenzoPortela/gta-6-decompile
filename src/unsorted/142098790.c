#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142098790.h"
#include "unsorted/14152d6b0.h"
#include "unsorted/14152d720.h"
#include "unsorted/1457d1ec0.h"

int32_t sub_142098790(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14152d720(a1, (uint32_t)a2);
    if (v1 == 0) {
        sub_1457d1ec0(&g_146c31bb8, 1, 186, 0xd933adcf);
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)v1;
    }
    return v2;
}
