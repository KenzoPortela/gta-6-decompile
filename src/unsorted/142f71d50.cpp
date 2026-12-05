#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f71d50.h"
#include "unsorted/1417873f0.h"
#include "unsorted/1417874e0.h"
#include "unsorted/142ee7970.h"
#include "unsorted/145d22d90.h"

void class_1466e5670::sub_142f71d50()
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (((this == NULL) | (uint8_t)sub_1417874e0()) == 0) {
        v1 = *(uint32_u *)&g_147efe954;
        if (v1 == *(uint32_u *)&g_147efe950) {
            sub_145d22d90((v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_147efe954;
        } else {
            v2 = v1;
        }
        v3 = *(ptr_u *)&g_147efe958;
        *(uint32_u *)&g_147efe954 = v2 + 1;
        *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = this;
    }
    return;
}
