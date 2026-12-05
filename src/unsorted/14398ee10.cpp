#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14398ee10.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14019a000.h"
#include "unsorted/14067ad80.h"
#include "unsorted/1407ecc50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_1465460e0 *sub_14398ee10(struct s_14398ee10_0 *a1)
{
    struct class_1465460e0 *v1, *v2;
    uint16_t v3;

    if (a1->f0x9e0_64 == 0) {
        v1 = (struct class_1465460e0 *)sub_144f97130(88);
        ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v1))->ctor();
        v1->f0x40_64 = (uint64_t)v1 + 72;
        v1->vt = ((struct class_1465460e0_vtbl *)((void *)&g_1465460e0));
        v1->f0x38_16 = v1->f0x38_16 + 1;
        v2 = (struct class_1465460e0 *)a1->f0x9e0_64;
        a1->f0x9e0_64 = v2 == NULL ? (uint64_t)v1 : (uint64_t)v2;
        if (-(uint64_t)v2 != 0) {
            v3 = v1->f0x38_16;
            v1->f0x38_16 = v3 - 1;
            if (v3 == 1) {
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v1))->dtor();
                sub_144d9c130(((uint64_t)(v1)));
            }
        }
    }
    return (struct class_1465460e0 *)a1->f0x9e0_64;
}
