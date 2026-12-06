#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d0140.h"
#include "unsorted/140049600.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/141ca1800.h"
#include "unsorted/14250a140.h"
#include "unsorted/144f97130.h"
#include "unsorted/1459d8dc0.h"
#include "unsorted/145d14050.h"
#include "unsorted/145d4e310.h"

int32_t class_1463e33c0__vf4_off1(struct s_1459d8dc0_1 *a1)
{
    struct class_1463df760 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_14;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_1463df760 *)(v1))->ctor_2(a1);
    }
    v3 = *(uint64_u *)&g_148568278;
    if (v3 == 0) {
        v3 = sub_145d4e310();
    }
    v4 = v2 ? 0 : (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    local_14 = v4;
    sub_145d14050(v3 + 16, &local_14, (uint8_t)v4);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return 0;
}
