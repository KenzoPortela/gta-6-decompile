#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145974660.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14166b310.h"
#include "unsorted/1418a2810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

struct class_146698380 *class_146698380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 5712);
    }
    return this;
}

struct class_146698670 *class_146698670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 432);
    }
    return this;
}

void class_146698670::dtor()
{
    struct s_1459746c0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v11, v12;
    struct s_1459746c0_33 *v4;
    struct s_1459746c0_34 *v7;
    struct s_1459746c0_35 *v10;

    this->vt = ((struct class_146698670_vtbl *)((void *)&g_146698670));
    v1 = (struct s_1459746c0_32 *)this->f0x130_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_1459746c0_33 *)this->f0x120_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_1459746c0_34 *)this->f0x110_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = (struct s_1459746c0_35 *)this->f0x100_64;
    if (v10 != NULL) {
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146698380::dtor()
{
    struct s_1459747d0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v11, v13, v14, v16, v17, v19, v20;
    struct s_1459747d0_33 *v3;
    struct s_1459747d0_34 *v5;
    struct s_1459747d0_35 *v7;
    struct s_1459747d0_36 *v9;
    struct s_1459747d0_37 *v12;
    struct s_1459747d0_38 *v15;
    struct s_1459747d0_39 *v18;

    this->vt = ((struct class_146698380_vtbl *)((void *)&g_146698380));
    v1 = (struct s_1459747d0_32 *)this->f0x1438_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    v3 = (struct s_1459747d0_33 *)this->f0x1430_64;
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v3->f0x30_32 = v4 - 1;
        if (v4 == 1) {
            sub_144e3f350(v3);
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v5 = (struct s_1459747d0_34 *)this->f0x1428_64;
    if (v5 != NULL) {
        v6 = v5->f0x30_32;
        v5->f0x30_32 = v6 - 1;
        if (v6 == 1) {
            sub_144e3f350(v5);
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v7 = (struct s_1459747d0_35 *)this->f0x1420_64;
    if (v7 != NULL) {
        v8 = v7->f0x30_32;
        v7->f0x30_32 = v8 - 1;
        if (v8 == 1) {
            sub_144e3f350(v7);
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v9 = (struct s_1459747d0_36 *)this->f0x1410_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = (struct s_1459747d0_37 *)this->f0xfb0_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_32;
        v12->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = v12->f0xc_32;
            v12->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    v15 = (struct s_1459747d0_38 *)this->f0xb50_64;
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 1)(v15);
            v17 = v15->f0xc_32;
            v15->f0xc_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        }
    }
    v18 = (struct s_1459747d0_39 *)this->f0x6f0_64;
    if (v18 != NULL) {
        v19 = v18->f0x8_32;
        v18->f0x8_32 = v19 - 1;
        if (v19 == 1) {
            VCALL(v18, 1)(v18);
            v20 = v18->f0xc_32;
            v18->f0xc_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        }
    }
    this->f0x200_64 = 8;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
