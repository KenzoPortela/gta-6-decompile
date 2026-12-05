#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b59d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140034db0.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140432f60.h"
#include "unsorted/144785d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f360.h"
#include "unsorted/144f97130.h"
#include "unsorted/14521d3d0.h"

void sub_1448b59d0(struct class_146678280 *a1, float a2)
{
    struct s_144e3f3b0_1 *v1;
    struct s_14521d3d0_0 *v2;
    struct s_1448b59d0_32 *v3;
    uint32_t v4, v7, v10, v13;
    struct s_14521d3d0_0 *v5;
    struct s_1448b59d0_33 *v6;
    struct s_14521d3d0_0 *v8;
    struct s_1448b59d0_34 *v9;
    struct s_14521d3d0_0 *v11;
    struct s_1448b59d0_35 *v12;
    uint64_t local_20;

    a1->f0x88_32 = as_u32(a2);
    v1 = (struct s_144e3f3b0_1 *)class_146354540__vf1((struct class_146354540 *)a1->f0x38_64);
    v2 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v2 == NULL) {
        sub_140433170(&local_20);
    } else {
        sub_14521d3d0(v2, v1, 0, 0, 1);
        sub_1400f2130(&local_20, v2);
    }
    v3 = (struct s_1448b59d0_32 *)a1->f0x68_64;
    a1->f0x68_64 = local_20;
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v3->f0x30_32 = v4 - 1;
        if (v4 == 1) {
            sub_144e3f350(v3);
            sub_144d9c130(v3);
        }
    }
    v5 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v5 == NULL) {
        sub_140433170(&local_20);
    } else {
        sub_14521d3d0(v5, v1, 0, 0, 1);
        sub_1400f2130(&local_20, v5);
    }
    v6 = (struct s_1448b59d0_33 *)a1->f0x70_64;
    a1->f0x70_64 = local_20;
    if (v6 != NULL) {
        v7 = v6->f0x30_32;
        v6->f0x30_32 = v7 - 1;
        if (v7 == 1) {
            sub_144e3f350(v6);
            sub_144d9c130(v6);
        }
    }
    v8 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v8 == NULL) {
        sub_140433170(&local_20);
    } else {
        sub_14521d3d0(v8, v1, 0, 0, 1);
        sub_1400f2130(&local_20, v8);
    }
    v9 = (struct s_1448b59d0_34 *)a1->f0x78_64;
    a1->f0x78_64 = local_20;
    if (v9 != NULL) {
        v10 = v9->f0x30_32;
        v9->f0x30_32 = v10 - 1;
        if (v10 == 1) {
            sub_144e3f350(v9);
            sub_144d9c130(v9);
        }
    }
    v11 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v11 == NULL) {
        sub_140433170(&local_20);
    } else {
        sub_14521d3d0(v11, v1, 0, 0, 1);
        sub_1400f2130(&local_20, v11);
    }
    v12 = (struct s_1448b59d0_35 *)a1->f0x80_64;
    a1->f0x80_64 = local_20;
    if (v12 != NULL) {
        v13 = v12->f0x30_32;
        v12->f0x30_32 = v13 - 1;
        if (v13 == 1) {
            sub_144e3f350(v12);
            sub_144d9c130(v12); return;
        }
    }
    return;
}
