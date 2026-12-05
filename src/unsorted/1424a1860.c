#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a1860.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140057650.h"
#include "unsorted/140117760.h"
#include "unsorted/140164010.h"
#include "unsorted/140323870.h"
#include "unsorted/140989c90.h"
#include "unsorted/140ce8180.h"
#include "unsorted/140ddc690.h"
#include "unsorted/141213000.h"
#include "unsorted/1412903b0.h"
#include "unsorted/14144c550.h"
#include "unsorted/1414a3290.h"
#include "unsorted/1414ea2f0.h"
#include "unsorted/14151d090.h"
#include "unsorted/14151d0f0.h"
#include "unsorted/1416ab760.h"
#include "unsorted/1423ce480.h"
#include "unsorted/1424a0c50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a3cd00.h"
#include "unsorted/145a3cdb0.h"

void sub_1424a1860(struct s_1424a1860_0 *a1)
{
    uint16_t v1, v4, v11, v14, v17, v20, v23, v26;
    uint64_t v2, v3, v6, v8, v9, v10, v16, v19, v25, v28, v32, v34, v39;
    void *v5, *v7, *v15, *v18, *v24, *v27, *v29, *v31, *v33, *v35, *v37;
    struct s_1424a1860_32 *v12, *v13;
    struct s_1424a1860_33 *v21, *v22;
    uint32_t v30, v38;
    struct s_1424a1bf0_0 *v36;
    uint64_t local_48;

    v1 = a1->f0xaa_16;
    if (v1 != 0) {
        v2 = a1->f0xa0_64;
        v3 = 8;
        for (;;) {
            sub_1424a1b70(v2 + v3);
            if ((uint64_t)v1 * 0xffffffffffffff48 + v3 != -176) {
                v3 = v3 + 184;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = a1->f0x92_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x88_64;
        v6 = 0;
        do {
            v7 = v5 + v6;
            if (*(uint16_u *)(v7 + 26) == 0) goto continue_b10;
            v8 = *(uint64_u *)(v7 + 16);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b10:
            v6 = v6 + 32;
        } while ((uint32_t)v4 << 5 != v6);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v9 = a1->f0x70_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x62_16 != 0) {
        v10 = a1->f0x58_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = a1->f0x4a_16;
    if (v11 != 0) {
        v12 = (struct s_1424a1860_32 *)a1->f0x40_64;
        v13 = v12;
        do {
            v14 = v13->f0x22_16;
            if (v14 != 0) {
                v15 = (void *)v13->f0x18_64;
                v16 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v15 + v16 + 16));
                    v16 = v16 + 24;
                } while ((uint64_t)((uint32_t)v14 << 3) * 3 != v16);
                if (v15 != NULL) {
                    sub_144d9c130(v15);
                }
            }
            v17 = v13->f0x12_16;
            if (v17 == 0) goto continue_b31;
            v18 = (void *)v13->f0x8_64;
            v19 = 0;
            do {
                sub_140164010(*(uint64_u *)(v18 + v19 + 16));
                v19 = v19 + 24;
            } while ((uint64_t)((uint32_t)v17 << 3) * 3 != v19);
            if (v18 != NULL) {
                sub_144d9c130(v18);
            }
        continue_b31:
            v13 = (void *)v13 + 40;
        } while ((uint64_t)v13 != (uint64_t)v12 + (uint64_t)v11 * 40);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    v20 = a1->f0x32_16;
    if (v20 != 0) {
        v21 = (struct s_1424a1860_33 *)a1->f0x28_64;
        v22 = v21;
        do {
            v23 = v22->f0x22_16;
            if (v23 != 0) {
                v24 = (void *)v22->f0x18_64;
                v25 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v24 + v25 + 8));
                    v25 = v25 + 16;
                } while ((uint32_t)v23 << 4 != v25);
                if (v24 != NULL) {
                    sub_144d9c130(v24);
                }
            }
            v26 = v22->f0x12_16;
            if (v26 == 0) goto continue_b46;
            v27 = (void *)v22->f0x8_64;
            v28 = 0;
            do {
                sub_140164010(*(uint64_u *)(v27 + v28 + 16));
                v28 = v28 + 24;
            } while ((uint64_t)((uint32_t)v26 << 3) * 3 != v28);
            if (v27 != NULL) {
                sub_144d9c130(v27);
            }
        continue_b46:
            v22 = (void *)v22 + 48;
        } while ((uint64_t)v22 != ((uint32_t)((uint64_t)v20 * 3) << 4) + (uint64_t)v21);
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
    }
    v29 = (void *)a1->f0x18_64;
    v30 = a1->f0x10_32;
    if (v30 != 0) {
        local_48 = (uint64_t)a1;
        v31 = v29;
        do {
            v32 = 0;
            do {
                v33 = v31 + v32;
                if (sub_overflow_s8(0, *(uint8_t *)v33)) goto continue_b60;
                *(uint8_t *)v33 = 128;
                v34 = (uint64_t)v31 + 16 + v32 * 112;
                v35 = (void *)(v34 + 104);
                v36 = *(ptr_u *)v35;
                v37 = (void *)(v34 + 100);
                v38 = *(uint32_u *)v37;
                if (v38 != 0) {
                    v39 = (uint64_t)v38 << 5;
                    do {
                        sub_1424a1bf0(v36);
                        v36 = (void *)v36 + 32;
                        v39 = v39 - 32;
                    } while (v39 != 0);
                    v36 = *(ptr_u *)v35;
                }
                *(uint32_u *)v37 = 0;
                if (v36 != NULL) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v34 + 96) = 0;
                *(uint64_u *)v35 = 0;
                sub_1424a1bf0(v34 + 64);
            continue_b60:
                v32 = v32 + 1;
            } while (v32 != 16);
            v31 = v31 + 1808;
        } while ((uint64_t)v31 != (uint64_t)v30 * 1808 + (uint64_t)v29);
        v29 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_1424a1b70(struct s_1424a1b70_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint16_t v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_140ce8180((void *)a1 + 48);
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x1a_16;
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x10_64;
    v5 = 0;
    do {
        sub_1424a0c50(v4 + v5);
        v5 = v5 + 56;
    } while ((uint64_t)v3 * 56 != v5);
    if (v4 != 0) {
        sub_144d9c130(v4); return;
    }
    return;
}

void sub_1424a1bf0(struct s_1424a1bf0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    if (a1->f0x1a_16 != 0) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_1424a1c40(void)
{
    struct s_145a3cd00_0 *v1;

    v1 = (struct s_145a3cd00_0 *)sub_144d9c160(216);
    if (v1 != NULL) {
        sub_145a3cd00(v1);
    }
    return;
}

void sub_1424a1c70(uint64_t a1, struct s_145a3cd00_0 *a2)
{
    if (a2 != NULL) {
        sub_145a3cd00(a2); return;
    }
    return;
}

void sub_1424a1c80(uint64_t a1, struct s_1424a1860_0 *a2)
{
    sub_1424a1860(a2); return;
}

struct class_14659e650 *sub_1424a1c90(void)
{
    return *(ptr_u *)&g_1468a0ee8;
}

void sub_1424a1ca0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(8);
    if (v1 != 0) {
        *(uint64_u *)v1 = 0;
    }
    return;
}

struct class_14659e650 *sub_1424a1cd0(void)
{
    return *(ptr_u *)&g_1468a0e98;
}

void sub_1424a1ce0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(4);
    if (v1 != NULL) {
        sub_141213130(v1);
    }
    return;
}

struct class_14659e650 *sub_1424a1d10(void)
{
    return *(ptr_u *)&g_1468a0e40;
}

void sub_1424a1d20(void)
{
    struct s_1424a1d20_32 *v1;

    v1 = (struct s_1424a1d20_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_1424a1d60(uint64_t a1, struct s_1424a1d60_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

void sub_1424a1d80(uint64_t a1, struct s_1424a1d80_1 *a2)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v3 + 8));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v4 = a2->f0xa_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = 0;
    do {
        sub_140164010(*(uint64_u *)(v5 + v6 + 16));
        v6 = v6 + 24;
    } while ((uint64_t)v4 * 24 != v6);
    if (v5 != NULL) {
        sub_144d9c130(v5); return;
    }
    return;
}

struct class_14659e650 *sub_1424a1e10(void)
{
    return *(ptr_u *)&g_1468a0cb0;
}

void sub_1424a1e20(uint64_t a1, struct s_1424a1e20_1 *a2)
{
    sub_1416ab760(a2->f0x10_64, a2->f0x1a_16);
    sub_1416ab760(a2->f0x0_64, a2->f0xa_16); return;
}

struct class_14659e650 *sub_1424a1e50(void)
{
    return *(ptr_u *)&g_1468a0b48;
}

void sub_1424a1e60(void)
{
    struct s_1414a32a0_0 *v1;

    v1 = (struct s_1414a32a0_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_1414a32a0(v1);
    }
    return;
}

struct class_14659e650 *sub_1424a1e90(void)
{
    return *(ptr_u *)&g_1468a0a68;
}

struct class_14659e650 *sub_1424a1ea0(void)
{
    return *(ptr_u *)&g_1468a0988;
}

void sub_1424a1eb0(void)
{
    struct s_1414ea300_0 *v1;

    v1 = (struct s_1414ea300_0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        sub_1414ea300(v1);
    }
    return;
}

struct class_14659e650 *sub_1424a1ee0(void)
{
    return *(ptr_u *)&g_1468a08a0;
}

void sub_1424a1ef0(void)
{
    struct s_145a3cdb0_0 *v1;

    v1 = (struct s_145a3cdb0_0 *)sub_144d9c160(36);
    if (v1 != NULL) {
        sub_145a3cdb0(v1);
        sub_145a3cdb0((void *)v1 + 12);
        sub_145a3cdb0((void *)v1 + 24);
    }
    return;
}

void sub_1424a1f40(uint64_t a1, struct s_145a3cdb0_0 *a2)
{
    if (a2 != NULL) {
        sub_145a3cdb0(a2);
        sub_145a3cdb0((void *)a2 + 12);
        sub_145a3cdb0((void *)a2 + 24); return;
    }
    return;
}

struct class_14659e650 *sub_1424a1f80(void)
{
    return *(ptr_u *)&g_1468a0758;
}

void sub_1424a1f90(void)
{
    struct s_145a3cdb0_0 *v1;

    v1 = (struct s_145a3cdb0_0 *)sub_144d9c160(12);
    if (v1 != NULL) {
        sub_145a3cdb0(v1);
    }
    return;
}

void sub_1424a1fc0(uint64_t a1, struct s_145a3cdb0_0 *a2)
{
    if (a2 != NULL) {
        sub_145a3cdb0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1424a1fd0(void)
{
    return *(ptr_u *)&g_1468a0690;
}

void sub_1424a1fe0(void)
{
    struct s_14151d0a0_0 *v1;

    v1 = (struct s_14151d0a0_0 *)sub_144d9c160(104);
    if (v1 != NULL) {
        sub_14151d0a0(v1);
    }
    return;
}

void sub_1424a2010(uint64_t a1, struct s_1424a2010_1 *a2)
{
    struct s_1424a1bf0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1424a1bf0_0 *)a2->f0x60_64;
    v2 = a2->f0x5c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1424a1bf0(v1);
            v1 = (void *)v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_1424a1bf0_0 *)a2->f0x60_64;
    }
    a2->f0x5c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    sub_1424a1bf0((void *)a2 + 56); return;
}

struct class_14659e650 *sub_1424a2070(void)
{
    return *(ptr_u *)&g_1468a0458;
}

void sub_1424a2080(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_1409927b0(v1);
    }
    return;
}

void sub_1424a20b0(uint64_t a1, struct s_1424a1bf0_0 *a2)
{
    sub_1424a1bf0(a2); return;
}

void sub_1424a20c0(uint64_t a1, struct s_14151d0f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14151d0f0(a2); return;
}

struct class_14659e650 *sub_1424a20d0(void)
{
    return *(ptr_u *)&g_1468a0128;
}

void sub_1424a20e0(void)
{
    struct s_140ddc690_0 *v1;

    v1 = (struct s_140ddc690_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_140ddc690(v1);
    }
    return;
}

struct class_14659e650 *sub_1424a2110(void)
{
    return *(ptr_u *)&g_1468a0028;
}

void sub_1424a2120(void)
{
    struct s_14144c560_0 *v1;

    v1 = (struct s_14144c560_0 *)sub_144d9c160(176);
    if (v1 != NULL) {
        sub_14144c560(v1);
    }
    return;
}

void sub_1424a2150(uint64_t a1, struct s_1424a1b70_0 *a2)
{
    sub_1424a1b70(a2); return;
}
