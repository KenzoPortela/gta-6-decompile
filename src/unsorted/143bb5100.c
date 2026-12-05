#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb5100.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14005b6d0.h"
#include "unsorted/140114490.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140560460.h"
#include "unsorted/140e50f00.h"
#include "unsorted/1417f88f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e37130.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/145008a70.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145203960.h"
#include "unsorted/145229b60.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1452ec100.h"
#include "unsorted/1453d82c0.h"
#include "unsorted/145469710.h"
#include "unsorted/1454bf6c0.h"
#include "unsorted/145538b80.h"
#include "unsorted/1455c1650.h"
#include "unsorted/1455c4f70.h"

void sub_143bb5100(struct s_143bb5100_0 *a1, struct s_143bb5100_1 *a2, struct s_143bb5100_2 *a3)
{
    uint32_t v1, v12, v33, v35;
    struct s_143bb5100_32 *v2;
    struct s_143bb5100_33 *v3;
    struct s_143bb5100_34 *v4;
    struct s_143bb5100_35 *v5;
    struct s_143bb5100_36 *v6;
    struct s_143bb5100_37 *v7;
    uint64_t v8, v14, v19, v20, v24, v29, v30, v32;
    struct s_143bb5100_38 *v9;
    uint8_t v10, v11, v15, v17, v18, v21, v25, v26, v31;
    struct s_143bb5100_39 *v13;
    void *v16, *v23, *v27, *v28;
    struct s_144fdb1c0_1 *v22;
    struct s_143bb5100_41 *v34;
    struct s_143bb5100_42 *v36;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143bb5100_32 *)sub_144dd7540(v1);
    v3 = (struct s_143bb5100_33 *)sub_144fab120(v1);
    v4 = (struct s_143bb5100_34 *)sub_144da10f0(v1);
    v5 = (struct s_143bb5100_35 *)sub_1450bb780(v1);
    local_50 = (uint64_t)v5;
    v6 = (struct s_143bb5100_36 *)sub_144e371c0(v1);
    v7 = (struct s_143bb5100_37 *)sub_1453d82c0(v1);
    v8 = a3->f0xe40_64;
    v9 = (void *)a3 + 3672;
    local_48 = (uint64_t)v7;
    sub_1455c4f70(a1, v8, v9);
    v10 = a1->f0x174_8;
    v11 = v10;
    if (v6 != NULL) {
        if ((v6->f0x63_8 & 2) != 0) {
            v12 = a2->f0x9c_32;
            v9 = (struct s_143bb5100_38 *)sub_144d9f7c0(v12);
            if ((((v10 & 1) == 0) | (v9 == NULL)) == 0) {
                v13 = (struct s_143bb5100_39 *)sub_144da10f0(v12);
                v14 = sub_140560d50(v9->f0x8_64);
                v15 = (a1->f0x175_8 & 0xf7) | ((uint8_t)v14 << 3);
                a1->f0x175_8 = v15;
                v16 = *(ptr_u *)(v13->f0x668_64 + 32);
                if (v16 == NULL) {
                    v17 = v15;
                    v18 = 0;
                } else {
                    v19 = VCALL(v16, 161)(v16, v15);
                    v17 = a1->f0x175_8;
                    v18 = (uint8_t)v19 << 7;
                }
                a1->f0x175_8 = (v17 & 0x7f) | v18;
                v11 = v10 & 0xfe;
            }
            if ((v11 & 4) != 0) {
                v20 = sub_145203960(v4->f0x650_64, v4->f0x660_64, 402, 1);
                if (v20 == 0) {
                    a1->f0x175_8 = a1->f0x175_8 & 0xcf;
                } else {
                    v21 = (a1->f0x175_8 & 0xef) | (*(uint8_t *)(v20 + 432) << 4);
                    a1->f0x175_8 = v21;
                    a1->f0x175_8 = (v21 & 0xdf) | (*(uint8_t *)(v20 + 456) << 5);
                }
                v11 = v11 & 0xfb;
            }
            if (v3 == NULL) {
                v22 = NULL;
            } else {
                v22 = (struct s_144fdb1c0_1 *)v3->f0x110_64;
            }
            sub_144fdb1c0((void *)a1 + 344, v22);
        }
    }
    if ((v11 & 0x10) != 0) {
        a1->f0x175_8 = a1->f0x175_8 & 0xbf;
        v23 = (void *)sub_145009180(a2->f0x9c_32);
        if (v23 != NULL) {
            v24 = sub_1452ec100(v23, 1);
            a1->f0x175_8 = (a1->f0x175_8 & 0xbf) | ((uint8_t)v24 << 6);
        }
        v11 = v11 & 0xef;
    }
    sub_145469710(a1, a2->f0x9c_32);
    if (v2 == NULL) {
        v25 = a1->f0x175_8 & 0xfc;
        v26 = 0;
        v27 = (void *)a1 + 373;
    } else {
        v28 = (void *)(sub_144da10f0(a2->f0x9c_32) + 848);
        v29 = sub_145234cf0(v2->f0x38_32, v2->f0x4e4_32, v28, 0);
        a1->f0x175_8 = (a1->f0x175_8 & 0xfe) | (uint8_t)v29;
        v30 = sub_1454bf6c0(v2->f0x8_64, 0);
        v31 = (a1->f0x175_8 & 0xfd) | ((uint8_t)v30 << 1);
        a1->f0x175_8 = v31;
        v32 = sub_145538b80(v28);
        v25 = v31;
        v26 = (uint8_t)v32 << 2;
        v27 = (void *)a1 + 373;
    }
    *(uint8_t *)v27 = (v25 & 0xfb) | v26;
    if (v5 == NULL) {
        v33 = 0;
    } else {
        v33 = v5->f0x20c_32;
    }
    a1->f0x168_32 = v33;
    v34 = (struct s_143bb5100_41 *)sub_144eda390(a2->f0x9c_32);
    if (v34 == NULL) {
        v35 = 0;
    } else {
        v35 = (uint32_t)sub_1455c1650(v34->f0x8_64, v34->f0x118_32);
    }
    a1->f0x16c_32 = v35;
    if (v7 == NULL) {
        if ((v11 & 2) == 0) {
            a1->f0x174_8 = v11;
            return;
        }
    } else {
        v36 = (struct s_143bb5100_42 *)v7->f0x2fc0_64;
        if ((v11 & 2) == 0) {
            if (v36 == NULL) {
                a1->f0x174_8 = v11;
                return;
            }
            a1->f0x140_16 = v36->f0x118_16;
            a1->f0x174_8 = v11;
            return;
        }
        if (v36 != NULL) {
            sub_14522a0c0((void *)a1 + 40, v36);
            v11 = v11 & 0xfd;
            a1->f0x174_8 = v11;
            return;
        }
    }
    sub_140e51440((void *)a1 + 40);
    v11 = v11 & 0xfd;
    a1->f0x174_8 = v11;
    return;
}
