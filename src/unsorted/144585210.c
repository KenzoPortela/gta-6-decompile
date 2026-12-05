#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144585210.h"
#include "unsorted/14001a900.h"
#include "unsorted/1406feaa0.h"

void sub_144585210(struct s_144585210_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v15, *v16;
    struct class_14656a460 *v2, *v4, *v6, *v8, *v10, *v17;
    struct s_144585210_32 *v11, *v13, *v14;

    v1 = (void *)a1->f0x10_64;
    while (v1 != a1) {
        v2 = (struct class_14656a460 *)a1->f0x0_64;
        v2->vt->vf8__purecall(v2, v1, 0, 0);
        v1 = (void *)a1->f0x10_64;
    }
    for (;;) {
        v3 = (void *)a1->f0x28_64;
        if ((uint64_t)v3 == (uint64_t)a1 + 24) break;
        v4 = (struct class_14656a460 *)a1->f0x0_64;
        v4->vt->vf8__purecall(v4, v3, 0, 0);
    }
    for (;;) {
        v5 = (void *)a1->f0x40_64;
        if ((uint64_t)v5 == (uint64_t)a1 + 48) break;
        v6 = (struct class_14656a460 *)a1->f0x0_64;
        v6->vt->vf8__purecall(v6, v5, 0, 0);
    }
    for (;;) {
        v7 = (void *)a1->f0x58_64;
        if ((uint64_t)v7 == (uint64_t)a1 + 72) break;
        v8 = (struct class_14656a460 *)a1->f0x0_64;
        v8->vt->vf8__purecall(v8, v7, 0, 0);
    }
    for (;;) {
        v9 = (void *)a1->f0x70_64;
        if ((uint64_t)v9 == (uint64_t)a1 + 96) break;
        v10 = (struct class_14656a460 *)a1->f0x0_64;
        v10->vt->vf8__purecall(v10, v9, 0, 0);
    }
    v11 = (struct s_144585210_32 *)a1->f0x88_64;
    v12 = (void *)a1 + 120;
    v13 = (struct s_144585210_32 *)v12;
    v14 = v11;
    while (v11 != v13) {
        v15 = (void *)v14->f0x18_64;
        if (v15 == NULL) goto continue_b19;
        if ((uint8_t)VCALL(v15, 3)(v15, 0)   == 0) goto continue_b19;
        v16 = (void *)v14->f0x18_64;
        if (v16 != NULL) {
            VCALL(v16, 4)(v16, 0);
        }
    continue_b19:
        v17 = (struct class_14656a460 *)a1->f0x0_64;
        v17->vt->vf8__purecall(v17, v14, 0, 0);
        v13 = (struct s_144585210_32 *)a1->f0x88_64;
        v11 = (struct s_144585210_32 *)v12;
        v14 = v13;
    }
    return;
}
