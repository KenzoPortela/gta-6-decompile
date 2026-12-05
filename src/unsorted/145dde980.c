#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dde980.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/1412b2e90.h"
#include "unsorted/14166a740.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141d33810.h"
#include "unsorted/1420a7dc0.h"
#include "unsorted/144010670.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b59db0.h"

void *sub_145dde980(struct s_1412b2e90_0 *a1, struct s_14179e3c0_0 *a2)
{
    struct s_145dde980_32 *v1;
    int32_t v2;
    void *v3, *v4;
    struct class_1465675e0 *v5;
    uint64_t v6;

    v1 = (struct s_145dde980_32 *)sub_1412b2e90(a1, *(uint8_t *)&g_1499aac88 != 0 ? (uint32_t)343 : 0x20149);
    v2 = v1->f0x24_32;
    if (v2 <= 0) {
        if ((v1->f0x20_32 | v2) != 0) {
            v1->f0x24_32 = 1;
            if (v2 == 0) {
                *(uint64_u *)v1->f0x28_64 = 0;
            }
        } else {
            sub_14166a740((void *)v1 + 32, 1);
            v1->f0x24_32 = 1;
            *(uint64_u *)v1->f0x28_64 = 0;
        }
    }
    v3 = (void *)v1->f0x28_64;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = (struct class_1465675e0 *)sub_144f97130(56);
        if (v5 != NULL) {
            v6 = sub_145b59e70(a1, *(uint8_t *)&g_1499aac88 != 0 ? (uint32_t)343 : 0x20149);
            v5->f0x8_64 = 0;
            v5->f0x10_32 = 0;
            v5->vt = (void *)&g_1465675e0;
            v5->f0x18_64 = v6;
            v5->f0x20_64 = (uint64_t)a2;
            v5->f0x28_64 = 0;
            v5->f0x30_32 = 0;
            sub_14179e3c0(a2, v5);
            v5->vt = (void *)&g_1465675e0;
            v3 = (void *)v1->f0x28_64;
        }
        *(ptr_u *)v3 = v5;
        v4 = *(ptr_u *)v1->f0x28_64;
    }
    return v4;
}
