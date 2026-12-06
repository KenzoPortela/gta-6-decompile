#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b619b0.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/14078abc0.h"
#include "unsorted/1412b2e90.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141d33810.h"
#include "unsorted/143507f80.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b61a70.h"

void *sub_145b619b0(struct s_1412b2e90_0 *a1)
{
    uint64_t v1, v4;
    struct class_146567640 *v2;
    void *v3;

    v1 = sub_1412b2e90(a1, *(uint8_t *)&g_1499aac7c != 0 ? (uint32_t)342 : 0x20149) + 24;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct class_146567640 *)sub_144f97130(56);
        if (v2 != NULL) {
            v3 = (void *)a1 + 1912;
            v4 = sub_145b61a70(a1, *(uint8_t *)&g_1499aac7c != 0 ? (uint32_t)342 : 0x20149);
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->vt = (void *)&g_146567640;
            v2->f0x18_64 = v4;
            v2->f0x20_64 = (uint64_t)v3;
            v2->f0x28_64 = 0;
            v2->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1944, v2);
            v2->vt = (void *)&g_146567640;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}
