#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6bff0.h"
#include "unsorted/140049600.h"
#include "unsorted/14108ad20.h"
#include "unsorted/144f97130.h"
#include "unsorted/145d14050.h"
#include "unsorted/145d4d7c0.h"
#include "unsorted/145d4d800.h"

struct class_1463e4060 *class_1463e9660::sub_141b6bff0()
{
    struct class_1463e4060 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463e4060 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463e4060 *)(v1))->ctor(this);
    }
    v2 = *(uint64_u *)&g_148568388;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d4d800()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145d14050(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return v1;
}
