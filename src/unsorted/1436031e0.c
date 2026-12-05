#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436031e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140c7bcf0.h"
#include "unsorted/1420373a0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/14522c450.h"

void sub_1436031e0(uint64_t a1, struct s_1436031e0_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_143603250(*(uint64_u *)v1);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_143603250(struct s_143603250_0 *a1)
{
    struct s_143603250_32 *v1, *v15, *v20, *v24;
    struct s_143603250_33 *v2;
    struct s_143603250_34 *v3;
    uint32_t v4, v5, v11, v12, v18, v19, v26, v27, v28, v29;
    struct s_143603250_35 *v6;
    uint8_t v7, v13, v17, v23;
    uint64_t v8, v9;
    struct s_143603250_36 *v10, *v16, *v21, *v25;
    struct s_143603250_37 *v14;
    bool v22;

    v1 = (struct s_143603250_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1->f0x30_64 == 0) {
        return v1 != NULL;
    }
    v2 = (struct s_143603250_33 *)a1->f0x40_64;
    v3 = (struct s_143603250_34 *)a1->f0x48_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = (struct s_143603250_35 *)sub_14522c450(v1->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = v6->f0x10_64;
        v9 = a1->f0x30_64;
        v10 = (struct s_143603250_36 *)a1->f0x38_64;
        if (v10 == NULL) {
            v7 = v8 != v9;
        } else {
            v10->f0x8_32 = v10->f0x8_32 + 1;
            v7 = v8 != v9;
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
    }
    v13 = 1;
    if (v2 != NULL) {
        v14 = (struct s_143603250_37 *)v2->f0x50_64;
        if (v14 != NULL) {
            v13 = (v14->f0x22c_8 & 8) >> 3;
        }
    }
    v15 = (struct s_143603250_32 *)a1->f0x30_64;
    v16 = (struct s_143603250_36 *)a1->f0x38_64;
    if (v16 == NULL) {
        v17 = ((v15->f0x804_8 & 0x40) == 0) & (v15->f0x10_16 == 4);
    } else {
        v16->f0x8_32 = v16->f0x8_32 + 1;
        v17 = ((v15->f0x804_8 & 0x40) == 0) & (v15->f0x10_16 == 4);
        v18 = v16->f0x8_32;
        v16->f0x8_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v16, 1)(v16);
            v19 = v16->f0xc_32;
            v16->f0xc_32 = v19 - 1;
            if (v19 == 1) {
                VCALL(v16, 2)(v16);
            }
        }
    }
    v20 = (struct s_143603250_32 *)a1->f0x30_64;
    v21 = (struct s_143603250_36 *)a1->f0x38_64;
    v22 = v21 == NULL;
    if (!v22) {
        v21->f0x8_32 = v21->f0x8_32 + 1;
    }
    if (v20->f0x780_64 == 0) {
        v23 = 1;
    } else {
        v24 = (struct s_143603250_32 *)a1->f0x30_64;
        v25 = (struct s_143603250_36 *)a1->f0x38_64;
        if (v25 == NULL) {
            v23 = v17 | (uint8_t)sub_140c7bcf0(v24->f0x780_64);
        } else {
            v25->f0x8_32 = v25->f0x8_32 + 1;
            v23 = v17 | (uint8_t)sub_140c7bcf0(v24->f0x780_64);
            v26 = v25->f0x8_32;
            v25->f0x8_32 = v26 - 1;
            if (v26 == 1) {
                VCALL(v25, 1)(v25);
                v27 = v25->f0xc_32;
                v25->f0xc_32 = v27 - 1;
                if (v27 == 1) {
                    VCALL(v25, 2)(v25);
                }
            }
        }
    }
    if (!v22) {
        v28 = v21->f0x8_32;
        v21->f0x8_32 = v28 - 1;
        if (v28 == 1) {
            VCALL(v21, 1)(v21);
            v29 = v21->f0xc_32;
            v21->f0xc_32 = v29 - 1;
            if (v29 == 1) {
                VCALL(v21, 2)(v21);
            }
        }
    }
    if ((v7 | v23 | (v13 | a1->f0x72_8)) == 1) {
        sub_1420373a0(a1);
    }
    return v1 != NULL;
}
