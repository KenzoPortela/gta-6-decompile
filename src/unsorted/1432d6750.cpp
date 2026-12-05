#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d6750.h"
#include "unsorted/140049600.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/1414f3860.h"
#include "unsorted/1432d6710.h"
#include "unsorted/144f97130.h"
#include "unsorted/1459d8dc0.h"
#include "unsorted/145d14050.h"
#include "unsorted/145d4ef50.h"

int32_t class_1463e8930::vf4()
{
    struct class_1463df760 *v1;
    bool v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_1463df760 *)(v1))->ctor_2(((struct class_1463df7a0 *)(this)));
    }
    v3 = *(uint64_u *)&g_14908f828;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145d4ef50()));
    }
    local_14 = v2 ? 0 : (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    sub_145d14050(((struct s_140003fc0_0 *)(v3 + 16)), &local_14);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return 0;
}
