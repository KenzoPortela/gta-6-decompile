#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f2c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140a71f30.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/14503f300.h"
#include "unsorted/1458f2db0.h"
#include "unsorted/1458f2e00.h"

void sub_1458f2c50(struct class_14666dee0 *a1)
{
    struct s_1458f2c50_32 *v1;
    uint32_t v2, v9, v10, v12, v13;
    struct s_1458f2c50_33 *v3;
    struct s_1458f2c50_34 *v4;
    struct s_1458f2c50_35 *v5;
    void *v6;
    struct s_1458f2c50_36 *v7;
    bool v8;
    struct s_1458f2c50_37 *v11;
    uint64_t v14;
    struct s_14501bf10_0 *v15;

    v1 = (struct s_1458f2c50_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1458f2c50_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        sub_1458f2e80(a1, 0); return;
    }
    v4 = (struct s_1458f2c50_34 *)v3->f0x898_64;
    if (v4 == NULL) {
        sub_1458f2e80(a1, 0); return;
    }
    v5 = (struct s_1458f2c50_35 *)sub_144eb3780(v4->f0x9c_32);
    if (v5 == NULL) {
        sub_1458f2e80(a1, 0); return;
    }
    v6 = (void *)v5 + 64;
    v7 = (struct s_1458f2c50_36 *)sub_144db6390(v6, 0);
    v8 = v7 == NULL;
    if (!v8) {
        v9 = v7->f0x9c_32;
        if ((uint8_t)sub_144e23920(v9) == 0) {
            v10 = v9;
            goto L_b5;
        }
    }
    v11 = (struct s_1458f2c50_37 *)sub_14503f300(v6, 0);
    if (v11 != NULL) {
        if ((uint8_t)sub_144e23920(v11->f0x9c_32) == 0) goto L_b18;
    }
    v12 = (uint32_t)sub_144db6280(v5->f0x8_64);
    v13 = 1;
    for (;;) {
        if (v12 + (v12 == 0) == v13) break;
        v14 = sub_144db6390(v6, v13);
        if (v14 == 0) goto continue_1458f2d5d;
    L_b16:
        if (v14 == (uint64_t)v1) {
            a1->f0x110_8 = a1->f0x110_8 | 1;
            sub_1458f2e80(a1, 6); return;
        }
        return;
    continue_1458f2d5d:
        v14 = sub_14503f300(v6, v13);
        if (v14 != 0) goto L_b16;
        v13 = v13 + 1;
    }
L_b18:
    if (v8) {
        return;
    }
    v10 = v7->f0x9c_32;
L_b5:
    v15 = (struct s_14501bf10_0 *)sub_144dd7540(v10);
    if (v15 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v15) == 0) {
        return;
    }
    sub_1458f2db0(v2); return;
}
