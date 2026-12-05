#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d245a0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/1408050b0.h"
#include "unsorted/144f97130.h"

void sub_141d245a0(struct s_141d245a0_0 *a1)
{
    struct class_14633ab50 *v1;
    bool v2;
    struct class_14633d7c0 *v3, *v6;
    uint32_t v4, v5;

    if (a1->f0x50_64 != 0) {
        return;
    }
    v1 = (struct class_14633ab50 *)sub_1401379f0(96);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_14633ab50 *)(v1))->ctor();
    }
    v3 = (struct class_14633d7c0 *)a1->f0x58_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    a1->f0x50_64 = (uint64_t)v1;
    if (!v2) {
        v6 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v6 != NULL) {
            v6->f0x8_64 = 0x100000001;
            v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v6->f0x10_64 = (uint64_t)v1;
            a1->f0x58_64 = (uint64_t)v6;
            return;
        }
    }
    v6 = NULL;
    a1->f0x58_64 = (uint64_t)v6;
    return;
}
