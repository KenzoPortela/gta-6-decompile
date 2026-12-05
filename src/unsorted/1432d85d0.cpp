#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d85d0.h"
#include "unsorted/140049600.h"
#include "unsorted/142010350.h"
#include "unsorted/1424e6b90.h"
#include "unsorted/1432d8590.h"
#include "unsorted/144f97130.h"
#include "unsorted/145cf78c0.h"
#include "unsorted/145d4f2a0.h"
#include "unsorted/145d4f2e0.h"

int32_t class_1463e8770::vf4()
{
    struct class_1463e2740 *v1;
    bool v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct class_1463e2740 *)sub_144f97130(48);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_1463e2740 *)(v1))->ctor_3(((struct class_1463e8720 *)(this)));
    }
    v3 = *(uint64_u *)&g_148568208;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145d4f2e0()));
    }
    local_14 = v2 ? 0 : (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    sub_145cf78c0(((struct s_140003fc0_0 *)(v3 + 16)), &local_14);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return 0;
}
