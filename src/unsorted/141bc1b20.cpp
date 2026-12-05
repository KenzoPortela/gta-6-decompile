#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc1b20.h"
#include "unsorted/140049600.h"
#include "unsorted/141901440.h"
#include "unsorted/144f97130.h"
#include "unsorted/145cf78c0.h"
#include "unsorted/145d4c240.h"
#include "unsorted/145d4c280.h"

struct class_1463e5880 *class_1463e5830::sub_141bc1b20()
{
    struct class_1463e5880 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463e5880 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463e5880 *)(v1))->ctor(this);
    }
    v2 = *(uint64_u *)&g_148568400;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d4c280()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145cf78c0(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return v1;
}
