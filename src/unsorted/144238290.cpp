#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144238290.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140a811e0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/14105c410.h"
#include "unsorted/141484d20.h"
#include "unsorted/141cccf00.h"
#include "unsorted/143238810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451a5a90.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1454a7930.h"

struct class_1465b94d0 *class_1465b94d0::deleting_dtor(uint32_t a2)
{
    struct s_144238290_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

void class_1465b94d0::vf9()
{
    sub_144238390(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144238390(struct class_1465b94d0 *a1)
{
    a1->f0x30_32 = 1;
    return;
}

void sub_1442383a0(struct class_1465b94d0 *a1)
{
    uint32_t v1, v2;
    struct s_14105cf60_0 *v3;
    struct class_146646a80 *v4;
    uint64_t v5;
    uint8_t local_24[2];
    uint64_t local_20;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x48_64 + 32)) != 0) {
            a1->f0x68_8 = 1;
        }
    }
    if (a1->f0x68_8 != 1) {
        v2 = v1;
    } else {
        v3 = (struct s_14105cf60_0 *)sub_14520d610();
        if (v3 == NULL) {
            v2 = v1;
        } else {
            sub_140a815e0(local_24);
            v4 = (struct class_146646a80 *)a1->f0x48_64;
            if ((v4->f0x10_8 & 1) != 0) {
                sub_143238810(v3, local_24);
                v4 = (struct class_146646a80 *)a1->f0x48_64;
            }
            if ((v4->f0x10_8 & 2) != 0) {
                if ((uint8_t)sub_1451a5a90(v3) != 0) {
                    if ((uint32_t)sub_14105cf50(v3, &local_20, 1) != 0) {
                        v5 = local_20;
                        *(uint8_t *)&local_24[1] = 0;
                        sub_143238810(((void *)(v5)), local_24);
                    }
                }
            }
            v2 = a1->f0x30_32;
        }
    }
    if (v2 == 1) {
        if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x48_64 + 48)) != 0) {
            a1->f0x68_8 = 0;
            a1->f0x30_32 = 2;
        }
    }
    return;
}

void sub_144238480(struct class_1465b94d0 *a1)
{
    a1->f0x30_32 = 0;
    a1->f0x68_8 = 0;
    return;
}

void class_1465b94d0::deleting_dtor_2()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465b94d0_vtbl *)((void *)&g_1465b94d0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
