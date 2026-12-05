#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141792f50.h"
#include "unsorted/1400050a0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406dd5e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/1450f85a0.h"

void *sub_141792f50(struct s_141792f50_0 *a1, void *a2)
{
    struct s_141792f50_32 *v1;
    void *v2;
    uint64_t local_20;

    *(uint32_u *)a2 = 0xffffffff;
    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_141792f50_32 *)local_20;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = NULL;
    } else {
        *(uint32_u *)a2 = (uint32_t)sub_1406dd950(v1);
        v2 = (void *)sub_1450fc9c0(v1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
