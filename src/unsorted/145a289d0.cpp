#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a289d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/1403d2d10.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1404b24e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1409c7b80.h"
#include "unsorted/140eccb60.h"
#include "unsorted/1412e4480.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141cd3630.h"
#include "unsorted/1430c09c0.h"
#include "unsorted/1430c5030.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1457dfd80.h"
#include "unsorted/145805500.h"
#include "unsorted/145805520.h"
#include "unsorted/145a2f510.h"

int32_t class_1463ca700::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_145a28a70(this);
                return 0;
            }
            if (a3 == 2) {
                sub_145a28a60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145a28a50(this);
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 1) {
                sub_145a28c10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145a28bd0(this);
            return 0;
        }
        if (a2 != 2 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_145a28a50(struct class_1463ca700 *a1)
{
    sub_145a28cb0(a1, ((struct s_1403d2e00_0 *)(((char *)((void *)a1)) + 656))); return;
}

void sub_145a28a60(struct class_1463ca700 *a1)
{
    sub_145805520(((struct s_1430c5030_0 *)(((char *)((void *)a1)) + 656))); return;
}

void sub_145a28a70(struct class_1463ca700 *a1)
{
    uint32_t v1;
    struct s_145a28a70_33 *v2;
    struct s_145a28a70_34 *v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_145a28a70_33 *)sub_144eda700(v1);
    if ((uint8_t)sub_145a28b80(v1) != 0) {
        v2->f0xfa88_8 = 1;
        sub_145a28cb0(a1, ((struct s_1403d2e00_0 *)(((char *)((void *)a1)) + 656)));
    }
    v3 = (struct s_145a28a70_34 *)sub_145a28b70(a1);
    if ((uint8_t)sub_1457dfdb0(v3->f0xd0_8) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 4;
        sub_145805500(v3);
    }
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_1409c7c50(v2, 1) != 0 && (v2->f0x101c8_8 & 4) != 0) {
            sub_1430c5030(v3);
            sub_14025cea0(((struct s_1400199d0_0 *)(a1->f0x280_64)), *(uint32_u *)v3->f0x38_64, 0);
            sub_14042fa70(((struct s_1400199d0_0 *)(a1->f0x280_64)), *(uint32_u *)v3->f0x68_64, v2->f0x10214_32); return;
        }
    }
    return;
}

void *sub_145a28b70(struct class_1463ca700 *a1)
{
    return ((char *)((void *)a1)) + 656;
}

int8_t sub_145a28b80(uint32_t a1)
{
    struct s_145a28b80_32 *v1;
    struct s_145a28b80_33 *v2;
    uint64_t v3;

    v1 = (struct s_145a28b80_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x12_8 & 0x40) == 0) {
        return 0;
    }
    v2 = (struct s_145a28b80_33 *)v1->f0xf8d0_64;
    if (v2 != NULL && v1->f0xf8b0_64 != 0 && v1->f0xfa88_8 == 0) {
        v3 = sub_1412e4480((uint8_t)v2->f0xb0_32);
        if ((uint8_t)v3 == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_145a28bd0(struct class_1463ca700 *a1)
{
    struct s_145a28bd0_33 *v1;

    sub_1408e2260(((char *)((void *)a1)) + 560, ((void *)(&g_1463cb158)));
    v1 = (struct s_145a28bd0_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0xfa88_8 = 1;
    }
    return;
}

void sub_145a28c10(struct class_1463ca700 *a1)
{
    struct s_145a28c10_32 *v1;
    struct s_145a28c10_33 *v2;
    struct s_145a28c10_34 *v3;
    void *v4;
    uint32_t v5;

    v1 = (struct s_145a28c10_32 *)a1->f0x10_64;
    v2 = (struct s_145a28c10_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL || v2->f0xf8d0_64 == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    v3 = (struct s_145a28c10_34 *)a1->f0x280_64;
    v4 = ((char *)((void *)a1)) + 560;
    if (v3 == NULL) {
        if ((uint8_t)sub_1402130b0(v4) != 0) {
            sub_1404b27c0(((struct class_146657060 *)(v4)), v1, 0);
        }
        v3 = (struct s_145a28c10_34 *)a1->f0x280_64;
        if (v3 == NULL) {
            return;
        }
    }
    if ((v3->f0x22c_8 & 2) != 0) {
        v5 = 1;
    } else {
        sub_140210500(((struct class_146657060 *)(v4)));
        v5 = 1;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v5); return;
}

void sub_145a28cb0(struct class_1463ca700 *a1, struct s_145a28cb0_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_145a28cb0_32 *v5;
    struct class_1463ca1c0 *v9;
    void *v10;
    uint8_t local_148[40];
    uint32_t local_120;

    v1 = a1->f0x68_32;
    if (v1 > 0) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        if (v3 != 0) {
            for (;;) {
                v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 32)));
                if ((v5->f0xd0_32 & 0x7ff) == 287) {
                    sub_1402f0750(((struct s_1400199d0_0 *)(a1->f0x280_64)), *(uint32_u *)a2->f0x20_64);
                    break;
                }
                v6 = v5->f0x68_32;
                v3 = v3 - 1;
                if (v6 >= 1) {
                    v7 = (int64_t)v6 + 1;
                    do {
                        v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                        if (v8 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v8;
                            v3 = v3 + 1;
                        }
                        v7 = v7 - 1;
                    } while (v7 > 1);
                }
                if (v3 == 0) break;
            }
        }
    }
    v9 = (struct class_1463ca1c0 *)sub_14130ca10();
    ((struct class_1463ca1c0 *)(v9))->ctor();
    v10 = (void *)a2->f0x18_64;
    local_120 = 0;
    sub_140210740(((struct class_146657060 *)(((char *)((void *)v9)) + 560)), ((struct class_146657060 *)(((char *)((void *)a1)) + 560)), &local_120, v10);
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0);
    sub_141cd3630(a1, ((struct s_141cd3630_1 *)(a2))); return;
}
