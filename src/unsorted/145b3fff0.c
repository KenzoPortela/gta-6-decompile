#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3fff0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/1407e0660.h"
#include "unsorted/1407e0720.h"
#include "unsorted/1412b2e90.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/144016300.h"
#include "unsorted/144f97130.h"
#include "unsorted/145520620.h"

void *sub_145b3fff0(struct s_1412b2e90_0 *a1)
{
    uint64_t v1, v4;
    struct class_146567460 *v2;
    void *v3;

    v1 = sub_1412b2e90(a1, 173) + 24;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct class_146567460 *)sub_144f97130(56);
        if (v2 != NULL) {
            v3 = (void *)a1 + 1912;
            v4 = sub_145b40090(a1);
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->vt = (void *)&g_146567460;
            v2->f0x18_64 = v4;
            v2->f0x20_64 = (uint64_t)v3;
            v2->f0x28_64 = 0;
            v2->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1944, v2);
            v2->vt = (void *)&g_146567460;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}

uint64_t sub_145b40090(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145b40090_33 *v2;
    struct s_145b40090_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 173) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145b40090_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499ab248;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}
