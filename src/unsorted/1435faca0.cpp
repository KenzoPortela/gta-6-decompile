#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435faca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140067900.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010b190.h"
#include "unsorted/140312470.h"
#include "unsorted/14041aa80.h"
#include "unsorted/140d35750.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/14525ad80.h"

int8_t sub_1435faca0(uint32_t a1, struct s_1435faca0_1 *a2)
{
    void *v1, *v5, *v11, *v14, *v15, *v21, *v22;
    struct s_1435faca0_32 *v2;
    uint16_t v3, v13, v20;
    uint32_t v4, v7, v9, v10, v17, v24;
    uint64_t v6, v16, v18, v23, v25;
    struct s_1435faca0_33 *v8;
    struct s_1435faca0_34 *v12;
    struct s_1435faca0_35 *v19;

    v1 = *(ptr_u *)&g_14a9e8908;
    v2 = (struct s_1435faca0_32 *)sub_14041b610(v1, a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x20_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)v2->f0x18_64;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + v6) == v4) {
                return 1;
            }
            v6 = v6 + 4;
        } while ((uint64_t)v3 << 2 != v6);
    }
    v7 = a2->f0x0_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                v12 = (struct s_1435faca0_34 *)sub_144f3aef0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                if (v12 != NULL) {
                    v13 = v12->f0xa60_16;
                    if (v13 != 0) {
                        v14 = (void *)v12->f0xa58_64;
                        v15 = (void *)v2->f0x18_64;
                        v16 = 0;
                        do {
                            v17 = *(uint32_u *)(((char *)(v14)) + (v16 << 2));
                            v18 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v15)) + v18) == v17) {
                                    return 1;
                                }
                                v18 = v18 + 4;
                            } while ((uint32_t)v3 << 2 != v18);
                            v16 = v16 + 1;
                        } while (v16 != v13);
                    }
                }
            }
        }
    }
    v19 = (struct s_1435faca0_35 *)sub_14041b610(v1, a2->f0x4_32);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19->f0x20_16;
    if (v20 == 0) {
        return 0;
    }
    v21 = (void *)v19->f0x18_64;
    v22 = (void *)v2->f0x18_64;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(((char *)(v21)) + (v23 << 2));
        v25 = 0;
        do {
            if (*(uint32_u *)(((char *)(v22)) + v25) == v24) {
                v2 = (struct s_1435faca0_32 *)(uint64_t)v24;
                return 1;
            }
            v25 = v25 + 4;
        } while ((uint64_t)v3 << 2 != v25);
        v23 = v23 + 1;
    } while (v23 != v20);
    return 0;
}

struct class_14659e650 *class_1464729c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57940));
}

struct class_14659e650 *class_1464729a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b578f0));
}

struct class_14659e650 *class_146472980__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57890));
}

struct class_14659e650 *class_146472b60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57fe8));
}

void sub_1435fae50(void)
{
    struct class_146472b40 *v1;

    v1 = (struct class_146472b40 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146472b40 *)(v1))->ctor();
    }
    return;
}

void sub_1435fae80(uint64_t a1, struct class_146472b40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472b40 *)(a2))->ctor(); return;
}

struct class_146472b40 *class_146472b40::ctor()
{
    this->vt = ((struct class_146472b40_vtbl *)((void *)&g_146472b40));
    return this;
}

struct class_14659e650 *class_146472b40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57d30));
}

int32_t class_146472b40::vf3(uint64_t a2, uint32_t a3, struct s_1435faeb0_3 *a4)
{
    struct s_14004dc20_0 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    v1 = (struct s_14004dc20_0 *)a4->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1435faf40(((struct s_1400016d0_33 *)(sub_144e6ea20(v1, this->f0xc_32))));
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = this->f0x8_32;
    if (v3 == 0) {
        v4 = 1;
        v5 = 16;
    } else if (v3 == 3) {
        v4 = 8;
        v5 = 28;
    } else {
        if (v3 != 2) {
            return 0;
        }
        v4 = 4;
        v5 = 24;
    }
    if ((v4 & a3) != 0) {
        return sub_14041b5a0(*(uint32_u *)(a2 + v5), (uint32_t)v2, ((struct s_140005a50_0 *)(a4)));
    }
    return 0;
}

uint64_t sub_1435faf40(struct s_1435faf40_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        if (v2 == 4) {
            return sub_1435faf70(a1);
        }
        if (v2 == 3) {
            return sub_14525b0a0(a1);
        }
        v1 = 0xd6279e1e;
    }
    return v1;
}

int32_t sub_1435faf70(struct s_140312470_1 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    sub_140312470(&local_c, a1, 0, 1);
    v1 = local_c;
    return v1 != 0 ? v1 : 0xd6279e1e;
}

void sub_1435fafa0(void)
{
    struct class_146472b20 *v1;

    v1 = (struct class_146472b20 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146472b20 *)(v1))->ctor();
    }
    return;
}

void sub_1435fafd0(uint64_t a1, struct class_146472b20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472b20 *)(a2))->ctor(); return;
}

struct class_146472b20 *class_146472b20::ctor()
{
    this->vt = ((struct class_146472b20_vtbl *)((void *)&g_146472b20));
    return this;
}

struct class_14659e650 *class_146472b20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57c98));
}

uint64_t class_146472b20::vf3(uint64_t a2, uint32_t a3, struct s_140005a50_0 *a4)
{
    uint32_t v1, v2, v5, v6, v8, v9, v12, v13;
    uint64_t v3, v17, v18;
    struct s_1435fb000_32 *v4;
    struct s_1435fb000_33 *v7;
    void *v10, *v15;
    struct s_1435fb000_34 *v11;
    struct s_1435fb000_35 *v14;
    uint16_t v16;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = 1;
        v3 = 16;
    } else if (v1 == 3) {
        v2 = 8;
        v3 = 28;
    } else {
        if (v1 != 2) {
            return 0;
        }
        v2 = 4;
        v3 = 24;
    }
    if ((v2 & a3) == 0) {
        return 0;
    }
    v4 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14a9e8908));
    v5 = *(uint32_u *)(a2 + v3);
    if (sub_140d35ab0(((void *)(v4->f0x18_64)), v4->f0x20_32, v5) == 0) {
        return 0;
    }
    v6 = a4->f0x0_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = (struct s_1435fb000_34 *)sub_144f3aef0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                if (v11 == NULL) {
                    return 0;
                }
                return sub_14010b190(((void *)(v11->f0xa58_64)), v11->f0xa60_16, v5);
            }
        }
    }
    v12 = a4->f0x4_32;
    if (v12 == 0) {
        v13 = a4->f0x8_32;
        return ((uint64_t)v13 & 0xffffffffffffff00) | ((v13 == v5) & (v13 != 0));
    }
    v14 = (struct s_1435fb000_35 *)sub_14041b610(v4, v12);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (void *)v14->f0x18_64;
    v16 = v14->f0x20_16;
    v17 = (uint64_t)v15 + ((uint64_t)v16 << 2);
    if (v16 == 0) {
        return (v17 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v15 != v17);
    }
    v18 = (uint32_t)v16 << 2;
    do {
        if (*(uint32_u *)v15 == v5) {
            return (v17 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v15 != v17);
        }
        v15 = ((char *)(v15)) + 4;
        v18 = v18 - 4;
    } while (v18 != 0);
    v15 = (void *)v17;
    return (v17 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v15 != v17);
}

void sub_1435fb140(void)
{
    struct class_146472b00 *v1;

    v1 = (struct class_146472b00 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146472b00 *)(v1))->ctor();
    }
    return;
}

void sub_1435fb170(uint64_t a1, struct class_146472b00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472b00 *)(a2))->ctor(); return;
}

struct class_146472b00 *class_146472b00::ctor()
{
    this->vt = ((struct class_146472b00_vtbl *)((void *)&g_146472b00));
    return this;
}

struct class_14659e650 *class_146472b00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57c38));
}

int32_t class_146472b00::vf3(uint64_t a2, uint32_t a3, struct s_140005a50_0 *a4)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = 1;
        v3 = 16;
    } else if (v1 == 3) {
        v2 = 8;
        v3 = 28;
    } else {
        if (v1 != 2) {
            return 0;
        }
        v2 = 4;
        v3 = 24;
    }
    if ((v2 & a3) == 0) {
        return 0;
    }
    return sub_1435faca0(*(uint32_u *)(a2 + v3), a4);
}
