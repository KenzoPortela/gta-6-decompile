#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d909a0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141858e00.h"
#include "unsorted/141cd7010.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457cd250.h"
#include "unsorted/145cf78c0.h"
#include "unsorted/145d4dcc0.h"

int8_t sub_141d909a0(struct class_1463e3ea0 *a1)
{
    struct class_1463e92c0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct class_1463e92c0 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = a1->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)a1;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463e92c0_vtbl *)((void *)&g_1463e92c0));
        v1->f0x28_64 = (uint64_t)sub_1457cd250;
        v1->f0x30_64 = (uint64_t)sub_141858e00;
    }
    v3 = *(uint64_u *)&g_148568338;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145d4dcc0()));
    }
    local_1c = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145cf78c0(((struct s_140003fc0_0 *)(v3 + 16)), &local_1c);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return 1;
}
