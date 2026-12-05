#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a4b750.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005420.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/141191450.h"
#include "unsorted/143c42f40.h"
#include "unsorted/143c435a0.h"
#include "unsorted/143c438c0.h"
#include "unsorted/143c43a70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451e8820.h"
#include "unsorted/145227760.h"
#include "unsorted/145a4bc90.h"

void class_1466fe7f0::vf16()
{
    void *v1, *v2;
    struct s_14062a410_0 *v3;
    uint64_t local_20;

    if (this->f0x98_32 != 0) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)));
    }
    sub_145a4b800(this);
    if (this->f0xa4_8 == 1) {
        v1 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
        this->f0xa4_8 = 0;
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
        v3 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_20);
        v3 = (struct s_14062a410_0 *)local_20;
    }
    sub_14062a3f0(this, v3); return;
}

void sub_145a4b800(struct class_1466fe7f0 *a1)
{
    uint64_t local_18;

    if (a1->f0xa5_8 == 1) {
        sub_145227d40(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
        sub_145a4b850(((struct s_14004cb50_0 *)(local_18 + 768)), ((struct class_14671af50 *)(a1)));
        a1->f0xa5_8 = 0;
    }
    return;
}

void sub_145a4b850(struct s_145a4b850_0 *a1, struct class_14671af50 *a2)
{
    int32_t v1;
    uint64_t v2;
    int64_t v3;
    void *v4;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 * 1512;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = (void *)(a1->f0x10_64 + v2);
        sub_145a4b9e0(((struct s_14004cb50_0 *)(v4)), a2);
        if (*(uint32_u *)(((char *)(v4)) + 12) == 0) {
            sub_145a4b8c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((void *)(a1->f0x10_64 + v2)));
        }
        if (v3 > 1) {
            v2 = v2 - 1512;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void *sub_145a4b8c0(struct s_145a4b8c0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_143c42f40_1 *v4;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 * 1512 + (uint64_t)v2;
    if ((uint64_t)a2 + 1512 != v3) {
        v4 = ((struct s_143c42f40_0 *)(((char *)(a2)) + 1520));
        for (;;) {
            *(uint32_u *)(((char *)((void *)v4)) - 1520) = *(uint32_u *)(((char *)((void *)v4)) - 8);
            sub_143c435a0(((struct s_143c42f40_0 *)(((char *)((void *)v4)) - 1512)), v4);
            if ((uint64_t)v4 + 1504 != v3) {
                v4 = ((struct s_143c42f40_0 *)(((char *)((void *)v4)) + 1512));
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    sub_145a4b960(((struct s_145a4b960_0 *)(((char *)(v2)) + (uint64_t)v5 * 1512 + 8)));
    return a2;
}

void sub_145a4b960(struct s_145a4b960_0 *a1)
{
    struct s_145a4bc90_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145a4bc90_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 744;
        do {
            sub_145a4bc90(v1);
            v1 = ((struct s_145a4bc90_0 *)(((char *)((void *)v1)) + 744));
            v3 = v3 - 744;
        } while (v3 != 0);
        v1 = (struct s_145a4bc90_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 2;
    a1->f0x8_64 = 0;
    return;
}

void sub_145a4b9e0(struct s_145a4b9e0_0 *a1, struct class_14671af50 *a2)
{
    int32_t v1, v7, v16;
    int64_t v2, v12, v18;
    uint64_t v3, v4, v8, v9, v11, v17, v21;
    void *v5, *v13, *v15, *v19, *v20;
    uint32_t v6, v10, v14;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = v2 * 744;
        v4 = a1->f0x10_64 + v3;
        v5 = (void *)(v4 + 12);
        v6 = *(uint32_u *)v5;
        v7 = v6 - 1;
        if (v7 > -1) {
            v8 = (uint64_t)(uint32_t)v7 << 4;
            v9 = v8 + 16;
            v10 = v6;
            v11 = v8 ^ 0xfffffffffffffff0;
            v12 = (uint64_t)(uint32_t)v7 + 1;
            for (;;) {
                v13 = (void *)(*(uint64_u *)(v4 + 16) + v9);
                if (*(uint64_u *)(((char *)(v13)) - 8) == (uint64_t)a2) {
                    memmove(((char *)(v13)) - 16, v13, ((uint64_t)v10 << 4) + v11);
                    v14 = *(uint32_u *)v5 - 1;
                    *(uint32_u *)v5 = v14;
                    v10 = v14;
                }
                if (v12 < 2) break;
                v9 = v9 - 16;
                v11 = v11 + 16;
                v12 = v12 - 1;
            }
        }
        v15 = (void *)(v4 + 156);
        v16 = *(uint32_u *)v15 - 1;
        if (v16 >= 0) {
            v17 = (uint64_t)(uint32_t)v16 << 5;
            v18 = (uint64_t)(uint32_t)v16 + 1;
            for (;;) {
                v19 = (void *)(*(uint64_u *)(v4 + 160) + v17);
                if (*(uint64_u *)(((char *)(v19)) + 24) == (uint64_t)a2) {
                    sub_145a4bb40(((struct s_1400095e0_32 *)(v4 + 152)), v19);
                }
                if (v18 > 1) {
                    v17 = v17 - 32;
                    v18 = v18 - 1;
                } else {
                    break;
                }
            }
        }
        v20 = (void *)(v4 + 728);
        v21 = *(uint64_u *)v20;
        if (v21 == (uint64_t)a2) {
            *(uint64_u *)v20 = 0;
            *(uint32_u *)(v4 + 720) = 0;
            v21 = 0;
        }
        if (*(uint32_u *)v5 == 0 && *(uint32_u *)v15 == 0 && *(uint32_u *)(v4 + 684) == 0 && (v21 == 0 || *(uint32_u *)(v4 + 720) == 0)) {
            sub_145a4bc00(((struct s_143c42f40_0 *)(((char *)((void *)a1)) + 8)), ((struct s_14023e6f0_37 *)(v3 + a1->f0x10_64)));
        }
        if (v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void *sub_145a4bb40(struct s_145a4bb40_0 *a1, void *a2)
{
    uint64_t v1, v3, v8;
    void *v2, *v6, *v7;
    struct s_145a4bb40_32 *v4;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (v1 << 5) + (uint64_t)v2;
    if ((uint64_t)a2 + 32 != v3) {
        v4 = ((struct s_140001830_35 *)(((char *)(a2)) + 40));
        for (;;) {
            *(uint32_u *)(((char *)((void *)v4)) - 40) = *(uint32_u *)(((char *)((void *)v4)) - 8);
            sub_143c43a70(((struct s_140058f30_0 *)(((char *)((void *)v4)) - 32)), ((struct s_140058f30_0 *)(v4)));
            *(uint64_u *)(((char *)((void *)v4)) - 16) = v4->f0x10_64;
            if ((uint64_t)v4 + 24 != v3) {
                v4 = ((struct s_140001830_35 *)(((char *)((void *)v4)) + 32));
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    v6 = ((char *)(v2)) + ((uint64_t)v5 << 5);
    *(uint32_u *)(((char *)(v6)) + 12) = 0;
    v7 = ((char *)(v6)) + 16;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)(((char *)(v6)) + 8) = 0;
    *(uint64_u *)v7 = 0;
    return a2;
}

struct s_143c438c0_0 *sub_145a4bc00(struct s_145a4bc00_0 *a1, struct s_143c438c0_0 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_143c438c0_0 *v4, *v5;
    uint32_t v6;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 * 744 + (uint64_t)v2;
    if ((uint64_t)a2 + 744 != v3) {
        v4 = a2;
        for (;;) {
            v5 = ((struct s_14023e6f0_37 *)(((char *)((void *)v4)) + 744));
            sub_143c438c0(v4, v5);
            if ((uint64_t)v4 + 1488 != v3) {
                v4 = v5;
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v6 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v6;
    sub_145a4bc90(((struct s_145a4bc90_0 *)(((char *)(v2)) + (uint64_t)v6 * 744)));
    return a2;
}
