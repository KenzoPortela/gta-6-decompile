#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432c1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140073030.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401e6b00.h"
#include "unsorted/14030bd60.h"
#include "unsorted/140609a20.h"
#include "unsorted/140a206e0.h"
#include "unsorted/140c81290.h"
#include "unsorted/141422a90.h"
#include "unsorted/1416f7d50.h"
#include "unsorted/14186a560.h"
#include "unsorted/141895090.h"
#include "unsorted/141cbe320.h"
#include "unsorted/141ffca00.h"
#include "unsorted/142a549d0.h"
#include "unsorted/1436cc630.h"
#include "unsorted/1436cd600.h"
#include "unsorted/1436cd850.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/14432b500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f97130.h"

struct class_1465c4e80 *class_1465c4f30__vf1_off1(uint64_t a1, uint64_t a2)
{
    struct s_14432c1b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465c4e80 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465c4e80 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c4e80 *)(v8))->ctor(a1, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1465c4f30__vf5_off1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x99a7dab5);
}

void *class_1465c4f30__vf6_off1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x99a7dab5;
    return a2;
}

struct class_14659e650 *class_1465c4f30__vf8_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbd858));
}

struct class_1465c4e80 *class_1465c4e80::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(((void *)(a2)), ((void *)(a3)));
    this->vt = ((struct class_1465c4e80_vtbl *)((void *)&g_1465c4e80));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = a2;
    return this;
}

int8_t class_1465c4e80__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0x4bdf67fe);
}

void *class_1465c4e80__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4bdf67fe;
    return a2;
}

struct class_1465c4e80 *class_1465c4e80::vf3(uint32_t a2)
{
    struct s_14432c300_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c4e80::vf4()
{
    sub_14432c8d0(this); return;
}

int8_t class_1465c4e80::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14432c550_0 *v4;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    do {
        v4 = ((struct s_14432c550_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) {
            sub_14432c550(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return 1;
}

void class_1465c4e80::vf6()
{
    sub_14432c430(this); return;
}

void sub_14432c430(struct class_1465c4e80 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_14432c490_0 *v5;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        v5 = ((struct s_14432c490_0 *)(*(ptr_u *)(a1->f0x20_64 + v4)));
        if (v5 != NULL) {
            sub_14432c490(v5);
            sub_144d9c130(((uint64_t)(v5)));
            *(uint64_u *)(a1->f0x20_64 + v4) = 0;
            v3 = a1->f0x1c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x1c_32 = 0;
    return;
}

void sub_14432c490(struct s_14432c490_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9;
    struct s_14432c490_32 *v2;
    void *v6;
    uint64_t v8, v10, v11, v12;

    v1 = a1->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149aa4180));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    sub_141895090(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401aded0_32 *)(((char *)(v6)) + v3 * v2->f0x8_32)));
                }
            }
        }
    }
    v7 = a1->f0x24_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = v8 << 3;
            v11 = *(uint64_u *)(a1->f0x28_64 + v10);
            if (v11 != 0) {
                sub_144d9c130(v11);
                *(uint64_u *)(a1->f0x28_64 + v10) = 0;
                v9 = a1->f0x24_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    a1->f0x24_32 = 0;
    v12 = a1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_14432c550(struct s_14432c550_0 *a1)
{
    struct s_14432c550_33 *v1;
    struct s_14432c550_34 *v2;
    uint32_t v3, v7, v9, v10, v11, v16, v18, v20, v23, v26, v28, v29;
    void *v4, *v12, *v17, *v21, *v25, *v27, *v30;
    uint64_t v5, v13, v15, v19, v22, v31;
    struct s_14432c550_35 *v6;
    struct s_14432c550_36 *v8;
    struct s_14432c550_37 *v14, *v24;
    struct s_14432c6f0_0 *v32;

    v1 = ((struct s_14432c550_33 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432c550_34 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b6;
            v7 = a1->f0x10_32;
            if (v7 == 0x1ffff) {
                return;
            }
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149aa4180));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) > 0x1ffff) {
                return;
            }
            v11 = v8->f0x30_32;
            if ((v10 & v11) != v11) {
                return;
            }
            v12 = (void *)v8->f0x0_64;
            if (v12 == NULL) {
                return;
            }
            v13 = v6->f0x20_64;
            v14 = (struct s_14432c550_37 *)a1->f0x0_64;
            v15 = (uint64_t)v12 + v9 * v8->f0x8_32 + 328;
            v16 = *(uint32_u *)v15;
            if (((uint8_t)v16 & 2) != 0) {
                v17 = (void *)v14->f0x20_64;
                if (v17 == NULL) {
                    v18 = v16;
                } else {
                    v19 = VCALL(v17, 4)(v17, v13);
                    v20 = *(uint32_u *)v15;
                    if ((uint8_t)v19 == 0) {
                        v18 = v20;
                    } else {
                        v18 = v20 & 0xfffffffd;
                        *(uint32_u *)v15 = v18;
                    }
                }
            } else {
                v21 = (void *)v14->f0x28_64;
                if (v21 == NULL) {
                    v18 = v16;
                } else {
                    v22 = VCALL(v21, 4)(v21, v13);
                    v23 = *(uint32_u *)v15;
                    if ((uint8_t)v22 == 0) {
                        v18 = v23;
                    } else {
                        v18 = v23 | 2;
                        *(uint32_u *)v15 = v18;
                    }
                }
            }
            v24 = (struct s_14432c550_37 *)a1->f0x0_64;
            if (((uint8_t)v18 & 0x10) != 0) {
                v25 = (void *)v24->f0x38_64;
                if (v25 != NULL) {
                    if ((uint8_t)VCALL(v25, 4)(v25, v13)   != 0) {
                        v26 = *(uint32_u *)v15 & 0xffffffef;
                        *(uint32_u *)v15 = v26;
                    }
                }
            } else {
                v27 = (void *)v24->f0x30_64;
                if (v27 != NULL) {
                    if ((uint8_t)VCALL(v27, 4)(v27, v13)   != 0) {
                        v28 = *(uint32_u *)v15 | 0x10;
                        *(uint32_u *)v15 = v28;
                    }
                }
            }
            v29 = a1->f0x24_32;
            if (v29 == 0) {
                return;
            }
            v30 = (void *)a1->f0x28_64;
            v31 = 0;
            do {
                v32 = ((struct s_14432c6f0_0 *)(*(ptr_u *)(((char *)(v30)) + v31)));
                if (v32 != NULL) {
                    sub_14432c6f0(v32);
                }
                v31 = v31 + 8;
            } while ((uint64_t)v29 << 3 != v31);
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_14432c550_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_14432c6f0(struct s_14432c6f0_0 *a1)
{
    struct s_14432c6f0_33 *v1;
    struct s_14432c6f0_34 *v2;
    uint32_t v3, v7, v9, v10, v11, v16, v18, v20, v23, v27, v30, v33;
    void *v4, *v12, *v17, *v21, *v25, *v28, *v32, *v34;
    uint64_t v5, v13, v15, v19, v22, v26, v29;
    struct s_14432c6f0_35 *v6;
    struct s_14432c6f0_36 *v8;
    struct s_14432c6f0_37 *v14, *v24, *v31;

    v1 = ((struct s_14432c6f0_33 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432c6f0_34 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b6;
            v7 = a1->f0x0_32;
            if (v7 == 0x1ffff) {
                return;
            }
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) > 0x1ffff) {
                return;
            }
            v11 = v8->f0x30_32;
            if ((v10 & v11) != v11) {
                return;
            }
            v12 = (void *)v8->f0x0_64;
            if (v12 == NULL) {
                return;
            }
            v13 = v6->f0x20_64;
            v14 = (struct s_14432c6f0_37 *)a1->f0x8_64;
            v15 = (uint64_t)v12 + v9 * v8->f0x8_32 + 140;
            v16 = *(uint32_u *)v15;
            if (((uint8_t)v16 & 2) != 0) {
                v17 = (void *)v14->f0x28_64;
                if (v17 == NULL) {
                    v18 = v16;
                } else {
                    v19 = VCALL(v17, 4)(v17, v13);
                    v20 = *(uint32_u *)v15;
                    if ((uint8_t)v19 == 0) {
                        v18 = v20;
                    } else {
                        v18 = v20 & 0xfffffffd;
                        *(uint32_u *)v15 = v18;
                    }
                }
            } else {
                v21 = (void *)v14->f0x30_64;
                if (v21 == NULL) {
                    v18 = v16;
                } else {
                    v22 = VCALL(v21, 4)(v21, v13);
                    v23 = *(uint32_u *)v15;
                    if ((uint8_t)v22 == 0) {
                        v18 = v23;
                    } else {
                        v18 = v23 | 2;
                        *(uint32_u *)v15 = v18;
                    }
                }
            }
            v24 = (struct s_14432c6f0_37 *)a1->f0x8_64;
            if (((uint8_t)v18 & 4) != 0) {
                v25 = (void *)v24->f0x50_64;
                if (v25 != NULL) {
                    v26 = VCALL(v25, 4)(v25, v13);
                    v27 = *(uint32_u *)v15;
                    if ((uint8_t)v26 == 0) {
                        v18 = v27;
                    } else {
                        v18 = v27 & 0xfffffffb;
                        *(uint32_u *)v15 = v18;
                    }
                }
            } else {
                v28 = (void *)v24->f0x48_64;
                if (v28 != NULL) {
                    v29 = VCALL(v28, 4)(v28, v13);
                    v30 = *(uint32_u *)v15;
                    if ((uint8_t)v29 == 0) {
                        v18 = v30;
                    } else {
                        v18 = v30 | 4;
                        *(uint32_u *)v15 = v18;
                    }
                }
            }
            v31 = (struct s_14432c6f0_37 *)a1->f0x8_64;
            if (((uint8_t)v18 & 0x20) != 0) {
                v32 = (void *)v31->f0x40_64;
                if (v32 == NULL) {
                    return;
                }
                if ((uint8_t)VCALL(v32, 4)(v32, v13)   == 0) {
                    return;
                }
                v33 = *(uint32_u *)v15 & 0xffffffdf;
            } else {
                v34 = (void *)v31->f0x38_64;
                if (v34 == NULL) {
                    return;
                }
                if ((uint8_t)VCALL(v34, 4)(v34, v13)   == 0) {
                    return;
                }
                v33 = *(uint32_u *)v15 | 0x20;
            }
            *(uint32_u *)v15 = v33;
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_14432c6f0_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_14432c8d0(struct class_1465c4e80 *a1)
{
    struct s_14432c8d0_32 *v1;
    struct s_14432c8d0_33 *v2;
    uint32_t v3, v15, v18, v19;
    void *v4, *v10, *v17;
    uint64_t v5, v7, v11, v13, v16, v20;
    struct s_14432c8d0_34 *v6;
    struct s_14432c8d0_35 *v8;
    uint16_t v9;
    struct s_14432c8d0_36 *v12;
    struct s_14432ca70_0 *v14;

    v1 = (struct s_14432c8d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432c8d0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x741eeb28)   == 0) goto continue_b6;
            v7 = ((uint64_t)(sub_14432bb00(((struct s_140019090_34 *)(v6)), ((struct s_140214ba0_0 *)(v1)))));
            if (v7 == 0) {
                return;
            }
            v8 = (struct s_14432c8d0_35 *)a1->f0x28_64;
            v9 = v8->f0x18_16;
            if (v9 == 0) {
                return;
            }
            v10 = (void *)v8->f0x10_64;
            v11 = 0;
            for (;;) {
                v12 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                if (v12 == NULL) goto continue_b22;
                v13 = ((uint64_t)(sub_1436d4920(((struct s_140c86290_0 *)(*(uint64_u *)&g_14a9b3e18)), v12->f0x4_32, ((struct s_1401013c0_1 *)(v7 + 32)))));
                if (v13 == 0) goto continue_b22;
                v14 = (struct s_14432ca70_0 *)sub_144f97130(48);
                sub_14432ca70(v14, a1, v12, v6, v13);
                sub_14432cad0(v14);
                v15 = a1->f0x1c_32;
                if (v15 != a1->f0x18_32) {
                    v16 = v15;
                    v17 = (void *)a1->f0x20_64;
                } else {
                    v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                    v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                    v19 = a1->f0x1c_32;
                    if (v19 != 0) {
                        memcpy(v17, ((void *)(a1->f0x20_64)), (uint64_t)v19 << 3);
                    }
                    v20 = a1->f0x20_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    a1->f0x20_64 = (uint64_t)v17;
                    a1->f0x18_32 = v18;
                    v16 = a1->f0x1c_32;
                }
                a1->f0x1c_32 = v16 + 1;
                *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v14;
            continue_b22:
                v11 = v11 + 8;
                if ((uint32_t)v9 << 3 == v11) {
                    return;
                }
            }
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_14432c8d0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

struct s_14432ca70_0 *sub_14432ca70(struct s_14432ca70_0 *a1, struct class_1465c4e80 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14432ca70_32 *v2;
    uint32_t v3;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x10_32 = 0x1ffff;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149aa4180));
    v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    a1->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    return a1;
}

void sub_14432cad0(struct s_14432cad0_0 *a1)
{
    struct s_14432cad0_32 *v1;
    void *v2, *v9, *v15, *v19, *v26;
    struct s_14432cad0_33 *v3;
    struct s_14432cad0_35 *v4;
    struct s_14432cad0_34 *v5;
    uint32_t v6, v7, v17, v24, v27, v28;
    uint16_t v8, v14, v18;
    uint64_t v10, v16, v20, v25, v29;
    struct class_146625cf0 *v11;
    struct s_14432cad0_36 *v12;
    struct class_146625cc0 *v13;
    struct s_14432cad0_37 *v21;
    struct s_14432cad0_38 *v22;
    struct s_14432cda0_0 *v23;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149aa4180));
    v2 = (void *)(v1->f0x0_64 + (a1->f0x10_32 & 0x1ffff) * v1->f0x8_32);
    v3 = (struct s_14432cad0_33 *)sub_144f200a0(*(uint32_u *)(((char *)(v2)) + 72));
    if (v3 == NULL) {
        v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
    } else {
        v5 = (struct s_14432cad0_34 *)sub_144ef6280(v3->f0x9c_32);
        v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
        if (v5 != NULL) {
            v5->f0x2c_32 = (v5->f0x2c_32 & 0x7fffffff) | (v4->f0xc_32 << 31);
            v5->f0x30_32 = (v5->f0x30_32 & 0xffffefff) | ((v4->f0xc_32 & 4) << 10);
            v5->f0x38_32 = (v5->f0x38_32 & 0xfff7ffff) | ((v4->f0xc_32 & 2) << 18);
            v6 = v5->f0x4c_32;
            v7 = (v6 & 0xefffffff) | ((v4->f0xc_32 & 8) << 25);
            v5->f0x4c_32 = v7;
            v5->f0x4c_32 = (((v4->f0xc_32 << 25) ^ v6) & 0x20000000) ^ v7;
        }
    }
    v8 = v4->f0x18_16;
    if (v8 != 0) {
        v9 = (void *)v4->f0x10_64;
        v10 = 0;
        do {
            sub_1436d8d20(((struct s_1436d8d20_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, *(uint32_u *)(((char *)(v9)) + v10), 0);
            v10 = v10 + 4;
        } while ((uint32_t)v8 << 2 != v10);
        v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
    }
    if (v4->f0x8_32 != 0) {
        v11 = (struct class_146625cf0 *)sub_144f97130(16);
        *(uint128_t *)v11 = 0;
        v11->vt = ((struct class_146625cf0_vtbl *)((void *)&g_146625cf0));
        v11->f0x8_32 = v4->f0x8_32;
        sub_1436d9160(((struct s_1436d9160_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, v11);
        v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
    }
    v12 = (struct s_14432cad0_36 *)v4->f0x40_64;
    if (v12 != NULL) {
        if (v12->f0x0_32 != 0) {
            v13 = (struct class_146625cc0 *)sub_144f97130(16);
            *(uint128_t *)v13 = 0;
            v13->vt = ((struct class_146625cc0_vtbl *)((void *)&g_146625cc0));
            v13->f0x8_32 = *(uint32_u *)v4->f0x40_64;
            sub_1436d9160(((struct s_1436d9160_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, v13);
            v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
            v12 = (struct s_14432cad0_36 *)v4->f0x40_64;
        }
        v14 = v12->f0x10_16;
        if (v14 != 0) {
            v15 = (void *)v12->f0x8_64;
            v16 = 0;
            do {
                v17 = *(uint32_u *)(((char *)(v15)) + v16);
                if (v17 != 0) {
                    sub_1436d8e90(((struct s_1436d8e90_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, v17, 0);
                }
                v16 = v16 + 4;
            } while ((uint32_t)v14 << 2 != v16);
            v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
        }
    }
    v18 = v4->f0x50_16;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)v4->f0x48_64;
    v20 = 0;
    do {
        v21 = ((struct s_140242ce0_33 *)(*(ptr_u *)(((char *)(v19)) + v20)));
        if (v21 == NULL) goto continue_b30;
        v22 = (struct s_14432cad0_38 *)sub_1416f7d50(((struct class_14648d780 *)(v2)), v21->f0x10_32);
        v22->f0x440_32 = v21->f0x0_32;
        v23 = (struct s_14432cda0_0 *)sub_144f97130(32);
        sub_14432cda0(v23, a1->f0x18_64, v21, a1->f0x8_64, ((uint64_t)(v22)));
        sub_14432ce00(v23);
        v24 = a1->f0x24_32;
        if (v24 != a1->f0x20_32) {
            v25 = v24;
            v26 = (void *)a1->f0x28_64;
        } else {
            v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
            v26 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
            v28 = a1->f0x24_32;
            if (v28 != 0) {
                memcpy(v26, ((void *)(a1->f0x28_64)), (uint64_t)v28 << 3);
            }
            v29 = a1->f0x28_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            a1->f0x28_64 = (uint64_t)v26;
            a1->f0x20_32 = v27;
            v25 = a1->f0x24_32;
        }
        a1->f0x24_32 = v25 + 1;
        *(ptr_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = v23;
    continue_b30:
        v20 = v20 + 8;
    } while ((uint32_t)v18 << 3 != v20);
    return;
}

struct s_14432cda0_0 *sub_14432cda0(struct s_14432cda0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14432cda0_32 *v3;

    v1 = a5;
    a1->f0x0_32 = 0x1ffff;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x0_32 = v2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = a4;
    a1->f0x18_64 = a2;
    return a1;
}

void sub_14432ce00(struct s_14432ce00_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14432ce00_32 *v2;
    uint64_t v6, v10;
    struct s_14432ce00_33 *v7;
    uint16_t v8;
    void *v9;
    struct class_146625a20 *v11;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = 0;
        } else {
            v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    v7 = (struct s_14432ce00_33 *)a1->f0x8_64;
    v8 = v7->f0x20_16;
    if (v8 != 0) {
        v9 = (void *)v7->f0x18_64;
        v10 = 0;
        do {
            sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(v6)), *(uint32_u *)(((char *)(v9)) + v10), 0);
            v10 = v10 + 4;
        } while ((uint32_t)v8 << 2 != v10);
        v7 = (struct s_14432ce00_33 *)a1->f0x8_64;
    }
    if (v7->f0x14_32 == 0) {
        return;
    }
    v11 = (struct class_146625a20 *)sub_144f97130(16);
    *(uint128_t *)v11 = 0;
    v11->vt = ((struct class_146625a20_vtbl *)((void *)&g_146625a20));
    v11->f0x8_32 = v7->f0x14_32;
    sub_14186a560(((struct s_14186a560_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(v6)), v11); return;
}

void class_1465c4e80::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_1465c4e80_vtbl *)((void *)&g_1465c4e80));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}
