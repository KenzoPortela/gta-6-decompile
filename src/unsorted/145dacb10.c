#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dacb10.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/1412b2e90.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141d33810.h"
#include "unsorted/14208cba0.h"
#include "unsorted/143cc1eb0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b35420.h"

void *sub_145dacb10(struct s_1412b2e90_0 *a1)
{
    uint64_t v1, v4;
    struct class_146568160 *v2;
    void *v3;

    v1 = sub_1412b2e90(a1, *(uint8_t *)&g_1499aac40 != 0 ? (uint32_t)333 : 0x20149) + 24;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct class_146568160 *)sub_144f97130(56);
        if (v2 != NULL) {
            v3 = (void *)a1 + 1912;
            v4 = sub_145b35530(a1, *(uint8_t *)&g_1499aac40 != 0 ? (uint32_t)333 : 0x20149);
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->vt = (void *)&g_146568160;
            v2->f0x18_64 = v4;
            v2->f0x20_64 = (uint64_t)v3;
            v2->f0x28_64 = 0;
            v2->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1944, v2);
            v2->vt = (void *)&g_146568160;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}
