#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e58260.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140058f30.h"
#include "unsorted/140073030.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a0b770.h"
#include "unsorted/140a790c0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/1412db420.h"
#include "unsorted/14172f830.h"
#include "unsorted/1417c5bb0.h"
#include "unsorted/142e57880.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145eccf10.h"
#include "unsorted/145ecd040.h"

void sub_142e58260(void)
{
    struct class_14638b550 *v1;

    v1 = (struct class_14638b550 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14638b550_vtbl *)((void *)&g_14638b550));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_142e582a0(uint64_t a1, struct class_14638b550 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14638b550_vtbl *)((void *)&g_14638b550));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14638b550 *class_14638b550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14638b550::vf4()
{
    struct class_1463871c0 *v1;
    struct s_142e582f0_32 *v2;
    struct class_14638ca10 *v3;
    uint32_t v4, v7, v8, v10, v11, v14, v15;
    uint64_t v5, v9, v12, v13, v17;
    void *v6, *v16, *v18;

    v1 = (struct class_1463871c0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463871c0 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1499f7748));
    if (v2 == NULL) {
        v3 = (struct class_14638ca10 *)sub_144f97130(48);
        if (v3 != NULL) {
            v3->f0x8_32 = 0xa19a7398;
            v3->vt = ((struct class_14638ca10_vtbl *)((void *)&g_14638ca10));
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x28_64 = 0;
            v3->f0x21_32 = 0x10000;
            *(ptr_u *)&g_1499f7748 = v3;
            v3->f0x20_8 = 1;
        }
        v4 = *(uint32_u *)&g_14856468c;
        if (v4 != *(uint32_u *)&g_148564688) {
            v5 = v4;
            v6 = *(ptr_u *)&g_148564690;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = *(uint32_u *)&g_14856468c;
            if (v8 != 0) {
                memcpy(v6, ((void *)(*(uint64_u *)&g_148564690)), (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_148564690;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_148564690 = v6;
            *(uint32_u *)&g_148564688 = v7;
            v5 = *(uint32_u *)&g_14856468c;
        }
        *(uint32_u *)&g_14856468c = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        v2 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_148564690 + ((uint64_t)(*(uint32_u *)&g_14856468c - 1) << 3))));
        *(ptr_u *)&g_1499f7748 = v2;
    }
    v10 = v2->f0x14_32;
    v11 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v10 != v2->f0x10_32) {
        v12 = v10;
        v13 = v2->f0x18_64;
    } else {
        v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = v2->f0x14_32;
        v16 = (void *)v2->f0x18_64;
        if (v15 != 0) {
            v17 = 0;
            do {
                v18 = (void *)(v13 + v17);
                if (v18 != NULL) {
                    *(uint32_u *)v18 = *(uint32_u *)(((char *)(v16)) + v17);
                }
                v17 = v17 + 4;
            } while ((uint64_t)v15 << 2 != v17);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v2->f0x18_64 = v13;
        v2->f0x10_32 = v14;
        v12 = v2->f0x14_32;
    }
    v2->f0x14_32 = v12 + 1;
    if (v13 != 0) {
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v11;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return;
}

void class_14638b550::vf6()
{
    struct s_142e584e0_32 *v1;
    uint32_t v2, v3, v5, v9, v11, v17, v18, v19, v25;
    struct s_142e584e0_33 *v4, *v10;
    void *v6, *v7, *v13, *v14, *v20, *v21, *v24;
    uint64_t v8, v15, v16, v22, v23;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_1499f7748));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        v3 = v1->f0x14_32;
        v4 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v5 = v1->f0x14_32;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)v1->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = ((struct s_140ed14d0_33 *)(((char *)(v7)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                    v3 = v5;
                    break;
                }
                v8 = v8 + 4;
                if ((uint64_t)v5 << 2 == v8) {
                    v3 = v5;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        } else {
            v11 = v1->f0x14_32;
            v12 = v11 - 1;
            if (v12 < 0) {
                v3 = v11;
                v4 = NULL;
                goto L_b21;
            }
            v13 = (void *)v1->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                v10 = ((struct s_140ed14d0_33 *)(((char *)(v14)) + v18));
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v10 : (uint64_t)v18) + 32);
                if (v19 == v2) {
                    v3 = v11;
                    break;
                }
                if (v19 > v2) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    v3 = v11;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        }
        if (v10 == NULL) {
            v4 = NULL;
        } else {
            v4 = v10->f0x19_8 != 0 ? v10 : NULL;
        }
    }
L_b21:
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        VCALL(v4, 0)(v4, 1); return;
    }
    v20 = (void *)v1->f0x18_64;
    v21 = *(ptr_u *)&g_14ab83ec0;
    v22 = (uint64_t)v3 << 2;
    v23 = 0;
    for (;;) {
        v24 = ((char *)(v20)) + v23;
        v25 = *(uint32_u *)v24;
        if ((v25 == 0 ? (uint64_t)v25 : (uint64_t)v21 + v25) == (uint64_t)v4) break;
        v23 = v23 + 4;
        if (v22 == v23) {
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    if (v22 - 4 != v23) {
        memmove(v24, ((char *)(v24)) + 4, v22 - v23 - 4);
        v3 = v1->f0x14_32;
    }
    v1->f0x14_32 = v3 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

struct class_14659e650 *class_14638b550__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a402f0));
}

struct class_1463871c0 *class_1463871c0::ctor(struct class_14638b550 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463871c0_vtbl *)((void *)&g_1463871c0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

struct class_14638ca10 *class_14638ca10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14638ca10_vtbl *)((void *)&g_14638ca10));
    if (*(uint64_u *)&g_1499f7748 == (uint64_t)this) {
        *(uint64_u *)&g_1499f7748 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_142e58720(struct s_142e58720_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x21_8 == 1 && a1->f0x20_8 == 1) {
        v1 = (void *)a1->f0x18_64;
        v2 = a1->f0x14_32;
        sub_1417c5bb0(v1, ((char *)(v1)) + (v2 << 2), v2);
        a1->f0x21_8 = 0;
    }
    return;
}

struct class_1463871c0 *class_1463871c0::deleting_dtor(uint32_t a2)
{
    struct s_142e58760_32 *v1, *v3;
    uint32_t v2, v5;
    void *v4, *v7, *v8;
    uint64_t v6, v9;

    this->vt = ((struct class_1463871c0_vtbl *)((void *)&g_1463871c0));
    v1 = (struct s_142e58760_32 *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x10_64;
            v5 = v3->f0xc_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = ((char *)(v4)) + v6;
                    *(uint32_u *)(((char *)(v7)) + 28) = 0;
                    v8 = ((char *)(v7)) + 32;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(((char *)(v7)) + 24) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 40;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 5) != v6);
                v4 = (void *)v3->f0x10_64;
            }
            v3->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = ((struct s_14000cce0_41 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 24);
        v1 = (struct s_142e58760_32 *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1463871c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbfcf66bc) | (a2 == 0xa19a7398);
}

void *class_1463871c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa19a7398;
    return a2;
}

int8_t class_1463871c0::vf4()
{
    struct s_142e588a0_32 *v1;
    uint16_t v2, v3;
    void *v4, *v9, *v10;
    uint64_t v5, v6, v8;
    uint32_t v7;

    v1 = (struct s_142e588a0_32 *)this->f0x10_64;
    v2 = v1->f0x18_16;
    if (this->f0x28_32 >= v2) {
        v3 = v2;
    } else {
        sub_142e58960(((struct s_142e58960_0 *)(((char *)((void *)this)) + 40)), v2);
        v1 = (struct s_142e588a0_32 *)this->f0x10_64;
        v3 = v1->f0x18_16;
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)(v4)) + v5);
        if (v6 == 0) goto continue_b10;
        v7 = this->f0x2c_32;
        if (v7 != this->f0x28_32) {
            v8 = v7;
        } else {
            sub_142e58960(((struct s_142e58960_0 *)(((char *)((void *)this)) + 40)), (v7 < 2 ? 1 : v7 >> 1) + v7);
            v8 = this->f0x2c_32;
        }
        v9 = (void *)this->f0x30_64;
        this->f0x2c_32 = v8 + 1;
        v10 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 24;
        if (v9 != NULL) {
            sub_140a0bc90(v10, ((void *)(v6)));
        }
        sub_142e58bd0(((struct s_142e58bd0_0 *)(v10)));
    continue_b10:
        v5 = v5 + 8;
    } while ((uint32_t)v3 << 3 != v5);
    return 1;
}

void sub_142e58960(struct s_142e58960_0 *a1, uint32_t a2)
{
    uint64_t v1, v9, v12, v15, v17, v20, v21, v24, v27, v28;
    struct s_142e58960_32 *v2, *v4, *v6, *v7;
    uint32_t v3, v8, v10, v23;
    void *v5, *v11, *v13, *v16, *v18, *v19, *v22, *v25, *v26;
    struct s_142e57880_1 *v14;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    v2 = (struct s_142e58960_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_142e58960_32 *)a1->f0x8_64;
        local_74 = a2;
        local_60 = (uint64_t)a1;
        local_68 = (uint64_t)v2;
        v5 = ((char *)((void *)v4)) + (uint64_t)v3 * 24;
        local_70 = (uint64_t)v5;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b18;
            v6->f0x0_64 = v7->f0x0_64;
            *(uint128_u *)&v6->f0x8_32 = 0;
            v8 = v7->f0xc_32;
            if (v8 != 0 && v7->f0x8_32 == 0) {
                v6->f0x10_64 = 0;
                v6->f0x8_32 = 0;
                v9 = sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5));
                v6->f0x10_64 = v9;
                if (v9 == 0) {
                    __trap("bp");
                }
                v6->f0x8_32 = v8;
                v10 = v7->f0xc_32;
                if (v10 != 0) {
                    v11 = (void *)v7->f0x10_64;
                    v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
                    v13 = (void *)v6->f0x10_64;
                    v14 = ((struct s_140058f30_0 *)(((char *)(v11)) + 24));
                    v15 = v12;
                    do {
                        if (v13 != NULL) {
                            *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)(((char *)((void *)v14)) - 8);
                            v16 = ((char *)(v13)) + 24;
                            *(uint128_u *)v13 = *(uint128_u *)(((char *)((void *)v14)) - 24);
                            *(uint128_u *)v16 = 0;
                            sub_142e57880(((struct s_140253d00_0 *)(v16)), v14);
                        }
                        v13 = ((char *)(v13)) + 40;
                        v14 = ((struct s_140058f30_0 *)(((char *)((void *)v14)) + 40));
                        v15 = v15 - 40;
                    } while (v15 != 0);
                    v17 = 0;
                    do {
                        v18 = ((char *)(v11)) + v17;
                        *(uint32_u *)(((char *)(v18)) + 28) = 0;
                        v19 = ((char *)(v18)) + 32;
                        v20 = *(uint64_u *)v19;
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                        *(uint32_u *)(((char *)(v18)) + 24) = 0;
                        *(uint64_u *)v19 = 0;
                        v17 = v17 + 40;
                    } while (v12 != v17);
                }
            }
            v6->f0x8_64 = v7->f0x8_64;
            v7->f0x8_64 = 0;
            v21 = v6->f0x10_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v6->f0x10_64 = 0;
            v6->f0x10_64 = v7->f0x10_64;
            v7->f0x10_64 = 0;
            v7->f0x8_32 = 0;
        continue_b18:
            v7 = ((struct s_142e58960_32 *)(((char *)((void *)v7)) + 24));
            v6 = ((struct s_142e58960_32 *)(((char *)((void *)v6)) + 24));
        } while (v7 != v5);
        do {
            v22 = (void *)v4->f0x10_64;
            v23 = v4->f0xc_32;
            if (v23 != 0) {
                v24 = 0;
                do {
                    v25 = ((char *)(v22)) + v24;
                    *(uint32_u *)(((char *)(v25)) + 28) = 0;
                    v26 = ((char *)(v25)) + 32;
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(uint32_u *)(((char *)(v25)) + 24) = 0;
                    *(uint64_u *)v26 = 0;
                    v24 = v24 + 40;
                } while (((uint64_t)v23 << 3) + ((uint64_t)v23 << 5) != v24);
                v22 = (void *)v4->f0x10_64;
            }
            v4->f0xc_32 = 0;
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            v4->f0x8_32 = 0;
            v4->f0x10_64 = 0;
            v4 = ((struct s_142e58960_32 *)(((char *)((void *)v4)) + 24));
        } while (v4 != v5);
    }
    v28 = a1->f0x8_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_142e58bd0(struct s_142e58bd0_0 *a1)
{
    struct s_142e58bd0_32 *v1;
    uint16_t v2, v3;
    uint64_t v4, v5;

    v1 = (struct s_142e58bd0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_16;
    if (a1->f0x8_32 < v2) {
        sub_145eccf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), v2);
        v1 = (struct s_142e58bd0_32 *)a1->f0x0_64;
    }
    v3 = v1->f0x10_16;
    if (v3 != 0) {
        v4 = v1->f0x8_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
        do {
            sub_1417303e0(((struct s_1417303e0_0 *)(sub_145ecd040(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), v4))));
            v4 = v4 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    return;
}

void class_14638b550::dtor()
{
    uint16_t v1, v4, v6;
    uint64_t v2, v3, v8, v10;
    struct s_142e58c30_32 *v5;
    void *v7, *v9;

    this->vt = ((struct class_14638b550_vtbl *)((void *)&g_14638b550));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x10_64 + (v3 << 3))));
        if (v5 == NULL) goto continue_b12;
        v6 = v5->f0x12_16;
        if (v6 != 0) {
            v7 = (void *)v5->f0x8_64;
            v8 = 0;
            do {
                v9 = ((char *)(v7)) + v8;
                if (*(uint16_u *)(((char *)(v9)) + 18) == 0) goto continue_b8;
                v10 = *(uint64_u *)(((char *)(v9)) + 8);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b8:
                v8 = v8 + 24;
            } while ((uint64_t)((uint32_t)v6 << 3) * 3 != v8);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
        sub_144d9c130(((uint64_t)(v5)));
        v4 = this->f0x18_16;
    continue_b12:
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
