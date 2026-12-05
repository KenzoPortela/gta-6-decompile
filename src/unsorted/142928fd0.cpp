#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142928fd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140005970.h"
#include "unsorted/140005d90.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019da0.h"
#include "unsorted/140058f30.h"
#include "unsorted/140064f50.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400f63f0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1406127e0.h"
#include "unsorted/1407dd420.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1409dd790.h"
#include "unsorted/140dcb910.h"
#include "unsorted/141739c80.h"
#include "unsorted/141791850.h"
#include "unsorted/141791870.h"
#include "unsorted/14180fe30.h"
#include "unsorted/14180fed0.h"
#include "unsorted/14180fee0.h"
#include "unsorted/141810000.h"
#include "unsorted/14195f870.h"
#include "unsorted/1419b0140.h"
#include "unsorted/141ab98e0.h"
#include "unsorted/141b0bc20.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141bfaac0.h"
#include "unsorted/141c18e90.h"
#include "unsorted/141c99540.h"
#include "unsorted/141cc3860.h"
#include "unsorted/141d86a20.h"
#include "unsorted/141deddc0.h"
#include "unsorted/141dedfe0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/1429273f0.h"
#include "unsorted/14292b600.h"
#include "unsorted/143dd5b00.h"
#include "unsorted/1441d06e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/1455caa00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1455e155c.h"
#include "unsorted/1455e15dc.h"
#include "unsorted/1455e164c.h"
#include "unsorted/1455e2510.h"
#include "unsorted/1455e25c0.h"
#include "unsorted/1455e2658.h"
#include "unsorted/14580e6b0.h"
#include "unsorted/1458fb770.h"
#include "unsorted/1459257e0.h"
#include "unsorted/1459965b0.h"
#include "unsorted/1459a07f0.h"
#include "unsorted/1459cefb0.h"
#include "unsorted/145ad0170.h"
#include "unsorted/145b678c0.h"
#include "unsorted/145b6bbc0.h"
#include "unsorted/145b6c320.h"
#include "unsorted/145b6e260.h"
#include "unsorted/145bc36e0.h"
#include "unsorted/145bf27c0.h"
#include "unsorted/145c8ed90.h"
#include "unsorted/145c8f5f0.h"
#include "unsorted/145cd7b30.h"
#include "unsorted/145cd7b50.h"
#include "unsorted/145db2a30.h"
#include "unsorted/145ebebc0.h"
#include "unsorted/145ebebd0.h"
#include "unsorted/145ebebe0.h"
#include "unsorted/145ebec90.h"
#include "unsorted/145ebeca0.h"
#include "unsorted/145ebecb0.h"

void sub_142928fd0(void *a1, uint32_t a2, uint32_t a3)
{
    sub_14292ad60(((struct s_1409dd940_33 *)(*(uint64_u *)a1)), a2, a3); return;
}

struct class_1463010a0 *class_1463010a0::ctor(struct s_14006be10_32 *a2)
{
    uint64_t v1, v2, v3, v4, v16;
    void *v5;
    struct s_142928fe0_32 *v6, *v7;
    bool v8;
    struct s_142928fe0_33 *v9;
    struct s_142928fe0_34 *v10;
    struct s_142928fe0_35 *v11, *v15;
    struct s_142928fe0_36 *v12, *v14;
    struct s_142928fe0_37 *v13;
    uint8_t local_c0[40];
    uint8_t local_89[89];

    v1 = a2->f0x58_64;
    if (v1 != 0) {
        v2 = (uint64_t)local_89 & 0xfffffffffffffff0;
        ((fn_t)v1)(v2, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_89[65] = a2->f0x50_64;
        *(uint64_u *)&local_89[73] = v1;
        *(uint64_u *)&local_89[81] = a2->f0x60_64;
        this->vt = ((struct class_1463010a0_vtbl *)((void *)&g_146301be0));
        ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0, v2);
        v3 = *(uint64_u *)&local_89[65];
        v4 = *(uint64_u *)&local_89[81];
        v5 = ((char *)((void *)a2)) + 96;
    } else {
        v3 = a2->f0x50_64;
        *(uint64_u *)&local_89[65] = v3;
        *(uint64_u *)&local_89[73] = 0;
        v4 = a2->f0x60_64;
        *(uint64_u *)&local_89[81] = v4;
        this->vt = ((struct class_1463010a0_vtbl *)((void *)&g_146301be0));
        v5 = ((char *)((void *)a2)) + 96;
    }
    this->f0x58_64 = v3;
    this->f0x60_64 = v1;
    this->f0x68_64 = v4;
    this->f0x70_8 = 0;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_89 & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_1463010a0_vtbl *)((void *)&g_1463010a0));
    *(v256_u *)&local_c0[8] = v256(0, 0, 0, 0);
    sub_145ebecb0(this, &local_c0[8]);
    *(ptr_u *)local_c0 = this;
    v6 = ((struct s_142928fe0_32 *)(*(ptr_u *)&local_c0[32]));
    *(uint128_u *)&g_147bb4be8 = *(uint128_u *)local_c0;
    if (v6 != NULL) {
        v7 = ((struct s_142928fe0_32 *)(*(ptr_u *)&local_c0[32]));
        v8 = v6 == v7;
        *(uint64_u *)&local_c0[32] = v8 ? 0 : (uint64_t)v7;
        if ((uint64_t)v6 == (v8 ? (uint64_t)v6 : (uint64_t)v7)) {
            v9 = (struct s_142928fe0_33 *)v6->f0x18_64;
            while (v9 != NULL) {
                v10 = (struct s_142928fe0_34 *)v9->f0x8_64;
                if ((void *)v10 == local_c0 && (uint64_t)v10 != v9->f0x18_64) {
                    v9->f0x8_64 = v10->f0x10_64;
                    v9->f0x28_8 = v9->f0x28_8 & 0xfe;
                }
                v9 = (struct s_142928fe0_33 *)v9->f0x0_64;
            }
            v11 = (struct s_142928fe0_35 *)v6->f0x0_64;
            if ((void *)v11 != local_c0) {
                v12 = (struct s_142928fe0_36 *)v6->f0x8_64;
                if ((void *)v12 != local_c0) {
                    v13 = ((struct s_140014c60_34 *)(*(ptr_u *)&local_c0[16]));
                    *(ptr_u *)(*(uint64_u *)&local_c0[24] + 16) = v13;
                    v13->f0x18_64 = *(uint64_u *)&local_c0[24];
                } else {
                    v14 = (struct s_142928fe0_36 *)v12->f0x18_64;
                    v6->f0x8_64 = (uint64_t)v14;
                    if (v14 != NULL) {
                        v14->f0x10_64 = 0;
                    }
                }
            } else {
                v15 = (struct s_142928fe0_35 *)v11->f0x10_64;
                v6->f0x0_64 = (uint64_t)v15;
                if (v15 != NULL) {
                    v15->f0x18_64 = 0;
                } else {
                    v6->f0x8_64 = 0;
                }
            }
            v6->f0x10_64 = v6->f0x10_64 - 1;
        }
    }
    sub_145db2a30(((struct s_143dd5b00_0 *)(&g_147bb4be8)));
    if (this->f0x70_8 == 0) {
        this->f0x70_8 = 1;
    }
    v16 = *(uint64_u *)v5;
    if (v16 != 0) {
        ((fn_t)v16)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return this;
}

struct class_1463010e0 *class_1463010e0::ctor(struct s_14006be10_32 *a2)
{
    uint64_t v1, v2, v3, v4, v26;
    void *v5;
    struct s_1429291e0_32 *v6, *v7;
    bool v8, v18;
    struct s_1429291e0_33 *v9;
    struct s_1429291e0_34 *v10;
    struct s_1429291e0_35 *v11, *v15;
    struct s_1429291e0_36 *v12, *v14;
    struct s_1429291e0_37 *v13;
    struct s_1429291e0_39 *v16, *v17;
    struct s_1429291e0_40 *v19;
    struct s_1429291e0_41 *v20;
    struct s_1429291e0_42 *v21, *v25;
    struct s_1429291e0_43 *v22, *v24;
    struct s_1429291e0_44 *v23;
    uint8_t local_c0[40];
    uint8_t local_89[89];

    v1 = a2->f0x58_64;
    if (v1 != 0) {
        v2 = (uint64_t)local_89 & 0xfffffffffffffff0;
        ((fn_t)v1)(v2, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_89[65] = a2->f0x50_64;
        *(uint64_u *)&local_89[73] = v1;
        *(uint64_u *)&local_89[81] = a2->f0x60_64;
        this->vt = ((struct class_1463010e0_vtbl *)((void *)&g_146301be0));
        ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0, v2);
        v3 = *(uint64_u *)&local_89[65];
        v4 = *(uint64_u *)&local_89[81];
        v5 = ((char *)((void *)a2)) + 96;
    } else {
        v3 = a2->f0x50_64;
        *(uint64_u *)&local_89[65] = v3;
        *(uint64_u *)&local_89[73] = 0;
        v4 = a2->f0x60_64;
        *(uint64_u *)&local_89[81] = v4;
        this->vt = ((struct class_1463010e0_vtbl *)((void *)&g_146301be0));
        v5 = ((char *)((void *)a2)) + 96;
    }
    this->f0x58_64 = v3;
    this->f0x60_64 = v1;
    this->f0x68_64 = v4;
    this->f0x70_8 = 0;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_89 & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_1463010e0_vtbl *)((void *)&g_1463010e0));
    this->f0x78_64 = 0;
    this->f0x80_8 = 0;
    *(v256_u *)&local_c0[8] = v256(0, 0, 0, 0);
    sub_145ebec90(this, &local_c0[8]);
    *(ptr_u *)local_c0 = this;
    v6 = ((struct s_1429291e0_32 *)(*(ptr_u *)&local_c0[32]));
    *(uint128_u *)&g_147bb4c10 = *(uint128_u *)local_c0;
    if (v6 != NULL) {
        v7 = ((struct s_1429291e0_32 *)(*(ptr_u *)&local_c0[32]));
        v8 = v6 == v7;
        *(uint64_u *)&local_c0[32] = v8 ? 0 : (uint64_t)v7;
        if ((uint64_t)v6 == (v8 ? (uint64_t)v6 : (uint64_t)v7)) {
            v9 = (struct s_1429291e0_33 *)v6->f0x18_64;
            while (v9 != NULL) {
                v10 = (struct s_1429291e0_34 *)v9->f0x8_64;
                if ((void *)v10 == local_c0 && (uint64_t)v10 != v9->f0x18_64) {
                    v9->f0x8_64 = v10->f0x10_64;
                    v9->f0x28_8 = v9->f0x28_8 & 0xfe;
                }
                v9 = (struct s_1429291e0_33 *)v9->f0x0_64;
            }
            v11 = (struct s_1429291e0_35 *)v6->f0x0_64;
            if ((void *)v11 != local_c0) {
                v12 = (struct s_1429291e0_36 *)v6->f0x8_64;
                if ((void *)v12 != local_c0) {
                    v13 = ((struct s_140014c60_34 *)(*(ptr_u *)&local_c0[16]));
                    *(ptr_u *)(*(uint64_u *)&local_c0[24] + 16) = v13;
                    v13->f0x18_64 = *(uint64_u *)&local_c0[24];
                    *(uint128_u *)&local_c0[16] = 0;
                } else {
                    v6->f0x8_64 = v12->f0x18_64;
                    *(uint64_u *)&local_c0[24] = 0;
                    v14 = (struct s_1429291e0_36 *)v6->f0x8_64;
                    if (v14 != NULL) {
                        v14->f0x10_64 = 0;
                    }
                }
            } else {
                v6->f0x0_64 = v11->f0x10_64;
                *(uint64_u *)&local_c0[16] = 0;
                v15 = (struct s_1429291e0_35 *)v6->f0x0_64;
                if (v15 != NULL) {
                    v15->f0x18_64 = 0;
                } else {
                    v6->f0x8_64 = 0;
                }
            }
            v6->f0x10_64 = v6->f0x10_64 - 1;
        }
    }
    *(v256_u *)&local_c0[8] = v256(0, 0, 0, 0);
    sub_145ebeca0(this, &local_c0[8]);
    *(ptr_u *)local_c0 = this;
    v16 = ((struct s_1429291e0_39 *)(*(ptr_u *)&local_c0[32]));
    *(uint128_u *)&g_147bb4c38 = *(uint128_u *)local_c0;
    if (v16 != NULL) {
        v17 = ((struct s_1429291e0_39 *)(*(ptr_u *)&local_c0[32]));
        v18 = v16 == v17;
        *(uint64_u *)&local_c0[32] = v18 ? 0 : (uint64_t)v17;
        if ((uint64_t)v16 == (v18 ? (uint64_t)v16 : (uint64_t)v17)) {
            v19 = (struct s_1429291e0_40 *)v16->f0x18_64;
            while (v19 != NULL) {
                v20 = (struct s_1429291e0_41 *)v19->f0x8_64;
                if ((void *)v20 == local_c0 && (uint64_t)v20 != v19->f0x18_64) {
                    v19->f0x8_64 = v20->f0x10_64;
                    v19->f0x28_8 = v19->f0x28_8 & 0xfe;
                }
                v19 = (struct s_1429291e0_40 *)v19->f0x0_64;
            }
            v21 = (struct s_1429291e0_42 *)v16->f0x0_64;
            if ((void *)v21 != local_c0) {
                v22 = (struct s_1429291e0_43 *)v16->f0x8_64;
                if ((void *)v22 != local_c0) {
                    v23 = ((struct s_140014c60_34 *)(*(ptr_u *)&local_c0[16]));
                    *(ptr_u *)(*(uint64_u *)&local_c0[24] + 16) = v23;
                    v23->f0x18_64 = *(uint64_u *)&local_c0[24];
                } else {
                    v24 = (struct s_1429291e0_43 *)v22->f0x18_64;
                    v16->f0x8_64 = (uint64_t)v24;
                    if (v24 != NULL) {
                        v24->f0x10_64 = 0;
                    }
                }
            } else {
                v25 = (struct s_1429291e0_42 *)v21->f0x10_64;
                v16->f0x0_64 = (uint64_t)v25;
                if (v25 != NULL) {
                    v25->f0x18_64 = 0;
                } else {
                    v16->f0x8_64 = 0;
                }
            }
            v16->f0x10_64 = v16->f0x10_64 - 1;
        }
    }
    sub_1459965f0(((struct s_141c99540_0 *)(&g_147bb4c10)));
    sub_1459cefb0(((struct s_143da33c0_0 *)(&g_147bb4c38)));
    if (this->f0x70_8 == 0) {
        this->f0x70_8 = 1;
    }
    v26 = *(uint64_u *)v5;
    if (v26 != 0) {
        ((fn_t)v26)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return this;
}

struct class_146301060 *class_146301060::ctor(struct s_14006be10_32 *a2)
{
    struct class_146301060 *self = this;
    uint64_t v1, v2, v3, v4, v9;
    void *v5, *v6, *v7, *v8;
    uint64_t local_c8;
    uint8_t local_b1[89];
    uint8_t local_58[32];

    v1 = a2->f0x58_64;
    if (v1 != 0) {
        v2 = (uint64_t)local_b1 & 0xfffffffffffffff0;
        ((fn_t)v1)(v2, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_b1[65] = a2->f0x50_64;
        *(uint64_u *)&local_b1[73] = v1;
        *(uint64_u *)&local_b1[81] = a2->f0x60_64;
        self->vt = ((struct class_146301060_vtbl *)((void *)&g_146301be0));
        ((fn_t)v1)(((uint64_t)self + 23) & 0xfffffffffffffff0, v2);
        v3 = *(uint64_u *)&local_b1[65];
        v4 = *(uint64_u *)&local_b1[81];
        v5 = ((char *)((void *)a2)) + 96;
    } else {
        v3 = a2->f0x50_64;
        *(uint64_u *)&local_b1[65] = v3;
        *(uint64_u *)&local_b1[73] = 0;
        v4 = a2->f0x60_64;
        *(uint64_u *)&local_b1[81] = v4;
        self->vt = ((struct class_146301060_vtbl *)((void *)&g_146301be0));
        v5 = ((char *)((void *)a2)) + 96;
    }
    self->f0x58_64 = v3;
    self->f0x60_64 = v1;
    self->f0x68_64 = v4;
    self->f0x70_8 = 0;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    self->vt = ((struct class_146301060_vtbl *)((void *)&g_146301060));
    self->f0x78_8 = 0;
    self->f0x88_64 = 127;
    self->f0x80_64 = 0xffffffff00000000;
    self->f0x90_32 = 0;
    self->f0x9c_32 = 1000;
    *(v256_u *)&self->f0xa0_64 = v256(0, 0, 0, 0);
    self->f0xc0_64 = 0;
    sub_145ebebc0(self, ((char *)((void *)self)) + 168);
    v6 = ((char *)((void *)self)) + 208;
    self->f0xa0_64 = (uint64_t)self;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    sub_145ebebd0(self, v6);
    v7 = ((char *)((void *)self)) + 240;
    self->f0xc8_64 = (uint64_t)self;
    sub_145ad0170(((struct s_140004b40_0 *)(v7)));
    v8 = ((char *)((void *)self)) + 464;
    self->f0x1c0_64 = (uint64_t)v8;
    self->f0x1b0_64 = 1;
    *(uint64_u *)v8 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v8)) + 8) = 0x8080808080808080;
    self->f0x6e0_16 = 0;
    self->f0x718_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1800) = 0;
    *(ptr_u *)local_58 = &local_c8;
    *(ptr_u *)&local_58[8] = (void *)sub_1429297a0;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    local_c8 = (uint64_t)self;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_145ebebe0(((struct s_1414b5280_32 *)(v7)), ((struct s_1400548c0_2 *)(local_58)));
    sub_145bf27c0(self);
    sub_141b0bc20(((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 160)));
    sub_141c99540(((struct s_141c99540_0 *)(((char *)((void *)self)) + 200)), 1);
    v9 = *(uint64_u *)v5;
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return self;
}

uint64_t sub_142929740(struct s_142929ac0_0 *a1, struct s_142929740_1 *a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a2->f0xc_32;
        if (v1 <= 13 && ((uint32_t)8232 >> (v1 & 0x1f)) & 1) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142929ac0)(a1)));
        }
        rax = v1;
    }
    return   rax;
}

__regs_t sub_142929760(struct s_142929ac0_0 *a1, struct s_142929760_1 *a2)
{
    struct s_142929760_32 *v1;
    uint128_t v2;

    v1 = (struct s_142929760_32 *)VCALL(a2, 1)(a2,   &v2);
    if ((uint32_t)(uint64_t)v1 == 2) {
        v1 = (struct s_142929760_32 *)a2->f0x8_64;
        if (v1->f0x100_32 <= 1) {
            return __tailcall(sub_142929ac0(a1));
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}

void sub_1429297a0(void *a1, struct s_145b6e260_1 *a2, uint8_t a3)
{
    sub_145b6e260(((struct s_145b6e260_0 *)(*(uint64_u *)a1)), a2, a3); return;
}

void sub_1429297b0(struct s_1429297b0_0 *a1, uint8_t a2)
{
    struct s_1429297b0_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14;
    void *v4, *v8;
    uint128_t v5, v9;

    v1 = (struct s_1429297b0_32 *)a1->f0x8_64;
    v2 = v1->f0x1b0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x0_32;
    v4 = (void *)v1->f0x1c0_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 80) != v3) goto continue_142929824;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 93) = 2 - a2;
                return;
            continue_142929824:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

struct s_142929870_0 *sub_142929870(struct s_142929870_0 *a1, uint32_t a2, struct s_1403c9020_0 *a3, uint8_t a4, uint64_t a5)
{
    struct s_142929870_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v7, v9;
    uint128_t v8;
    uint8_t local_b0[15];
    uint8_t local_a1[89];

    v1 = (struct s_142929870_32 *)a5;
    v2 = ((char *)((void *)a1)) + 40;
    a1->f0x0_8 = 1;
    v3 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v3 = 0;
    a1->f0x18_32 = a2;
    a1->f0x20_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), 0, 0);
    a1->f0x38_64 = 0;
    a1->f0x40_8 = 0;
    a1->f0x60_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x20_32 = a2;
    sub_1403c9020(((struct s_140008d40_0 *)(v2)));
    *(uint128_u *)v2 = *(uint128_u *)a3;
    *(uint128_u *)a3 = 0;
    a1->f0x40_8 = a4;
    v4 = v1->f0x8_64;
    if (v4 == 0) {
        sub_1403c9020(a3);
        return a1;
    }
    v5 = v1->f0x0_64;
    v6 = (uint64_t)local_a1 & 0xfffffffffffffff0;
    if (v5 != 0) {
        ((fn_t)v1->f0x10_64)(v6, v5);
        v7 = v1->f0x8_64;
        v8 = *(uint128_u *)&v1->f0x10_64;
    } else {
        *(uint64_u *)v6 = v4;
        v7 = (uint64_t)sub_1406127e0;
        v8 = 0x145220e00;
    }
    *(uint64_u *)&local_a1[65] = v7;
    *(uint128_u *)&local_a1[73] = v8;
    sub_145b6c440(((struct s_140003fc0_0 *)(v3)), ((struct s_14006be10_32 *)(local_b0)));
    v9 = *(uint64_u *)&local_a1[81];
    if (v9 != 0) {
        ((fn_t)v9)(v6);
    }
    sub_1403c9020(a3);
    return a1;
}

void sub_1429299a0(struct s_142929ac0_0 *a1)
{
    sub_142929ac0(a1); return;
}

void sub_1429299b0(struct s_1429299b0_0 *a1)
{
    struct s_1429299b0_32 *v1;
    uint64_t v2, v6, v7, v8;
    uint32_t v3, v10;
    uint8_t v4, v5;
    int32_t v9;
    uint64_t local_50;
    uint128_t local_48;

    v1 = (struct s_1429299b0_32 *)a1->f0x8_64;
    local_50 = 0;
    if ((int8_t)v1->f0x37_8 < 0) {
        local_48 = *(uint128_u *)&v1->f0x28_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_48)), ((void *)(v1->f0x28_64)), v1->f0x30_16);
    }
    if (v1->f0x40_8 != 1) {
        v2 = sub_1455e26e8();
    } else {
        v2 = sub_1455e155c();
    }
    v3 = v2;
    v4 = (local_50 != 0) & ((int32_t)v2 > -1);
    if (v4 != 1) {
        v5 = (v4 | (v3 == 0x803f9006)) + 3;
    } else if ((uint8_t)sub_1455e15dc() != 0) {
        v6 = v1->f0x48_64;
        v7 = v1->f0x50_64;
        v8 = sub_145925880();
        v9 = (uint32_t)sub_1455e2510(local_50, v8, v7, v6, ((uint64_t)(((char *)((void *)v1)) + 88)));
        if (v9 < 0) {
            v10 = v9;
            v5 = (v4 | (v10 == 0x803f9006)) + 3;
        } else {
            v1->f0x38_64 = local_50;
            v5 = 2;
        }
    } else {
        v5 = (v4 | (v3 == 0x803f9006)) + 3;
    }
    v1->f0x61_8 = v5;
    sub_144d9c130(((uint64_t)(a1)));
    sub_1403c9020(((struct s_140008d40_0 *)(&local_48)));
    return;
}

void sub_142929ac0(struct s_142929ac0_0 *a1)
{
    a1->f0x6e0_8 = 1;
    return;
}

void *sub_142929ad0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v13;
    uint128_t v2, v6;
    void *v5, *v17;
    uint64_t v14, v15, v16;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = (uint8_t)a3 & 0x7f;
        v3 = a3 >> 7;
        for (;;) {
            v4 = v3 & (uint32_t)(a1 - 1);
            v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(((char *)(v5)) + 16 + (v9 << 4)) != a3) goto continue_142929b2c;
                    v10 = v9 | (v4 << 4);
                    if (v10 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v11 = (uint32_t)a1 << 4;
                    if (v10 == v11) {
                        v1 = v10;
                        goto L_b15;
                    }
                    v1 = v10;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto L_b15;
                        v12 = v1 + 1;
                        if (v11 == v12) {
                            v1 = v11;
                            goto L_b15;
                        }
                        v1 = v12;
                    }
                continue_142929b2c:
                    v13 = (v8 - 1) & v8;
                    v8 = v13;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v14 = (uint64_t)(v1 >> 4) * 272;
    v15 = v14 + (uint8_t)(v1 << 4);
    if (v15 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v16 = (uint64_t)a2 + (v15 + 16) + 8;
        v17 = *(ptr_u *)v16;
        if (v17 != NULL) {
            if ((uint8_t)VCALL(v17, 0)(v17, 0x9275e1d1, v14, v15)   != 0) {
                return *(ptr_u *)v16;
            }
        }
    }
    return NULL;
}

struct class_146301060 *class_146301060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146301060::vf2(struct s_140003340_34 *a2, struct s_1419b0140_32 *a3)
{
    uint64_t v1, v4, v5;
    void *v2, *v7, *v12;
    uint32_t v3, v6, v8, v10, v11, v14, v15, v16, v17, v18;
    uint128_t v9, v13;

    if ((uint8_t)sub_141ab99e0(a2->f0x10_32) == 0) {
        v1 = a3->f0x30_64;
        if (v1 == 0) {
            return;
        }
        ((fn_t)v1)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
    }
    v2 = ((char *)((void *)this)) + 128;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = this->f0x1b0_32;
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = a2->f0x10_32;
        v7 = (void *)this->f0x1c0_64;
        v8 = v3 - 1;
        v9 = (uint8_t)v6 & 0x7f;
        v10 = v6 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v7)) + (uint64_t)v11 * 1296;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + 16 + v16 * 80) != v6) goto continue_142929cc3;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        v5 = v8;
                        goto break_b11;
                    }
                    v4 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(2 - (*(uint8_t *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 1296 + (v16 & 0xf) * 80 + 93) == 1));
                    v5 = v8;
                    goto break_b11;
                continue_142929cc3:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v5 = v8;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b11:
    ((fn_t)a3->f0x20_64)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, v4, v5);
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    v1 = a3->f0x30_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
}

int8_t class_146301060::vf3(struct s_141739c80_32 *a2)
{
    uint64_t v1;
    uint8_t local_49;
    uint8_t local_48[15];
    uint8_t local_39[41];

    if ((uint8_t)sub_145cd7b30() == 0) {
        return 0;
    }
    if ((uint8_t)sub_14292a2c0(a2->f0x0_64, a2->f0xf_8) != 0) {
        local_49 = 0;
        v1 = (uint64_t)local_39 & 0xfffffffffffffff0;
        if (v1 != 0) {
            *(ptr_u *)v1 = &local_49;
        }
        *(ptr_u *)&local_39[17] = (void *)sub_14292a2d0;
        *(ptr_u *)&local_39[25] = (void *)sub_1401167b0;
        *(ptr_u *)&local_39[33] = (void *)sub_140004380;
        this->vt->vf2__purecall(this, a2, local_48);
        return local_49 == 1;
    }
    return 0;
}

void sub_142929de0(uint64_t a1, struct s_142929de0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(v1, a2); return;
    }
    ((fn_t)v2)(v1, a2); return;
}

void sub_142929e00(struct s_142929e00_0 *a1, struct s_142929e00_1 *a2, struct class_146301060 *a3)
{
    uint32_t v1, v7, v9, v14;
    void *v2, *v8, *v13;
    uint64_t v3, v10, v11, v15, v16;
    struct s_142929e00_32 *v4;
    struct s_142929e00_33 *v5;
    uint8_t v6;
    struct s_142929e00_34 *v12;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    *(uint128_t *)local_98 = 0;
    sub_140004b40(a1);
    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = 0;
        do {
            v4 = ((struct s_141c18e90_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v4->f0x0_8 != 1) goto continue_b4;
            if (v4->f0x18_32 == a2->f0x40_32) {
                v4->f0x0_8 = 0;
                *(uint128_t *)local_98 = 0;
                sub_14292a160(((struct s_140253d00_0 *)(local_98)), ((struct s_140058f30_0 *)(((char *)((void *)v4)) + 8)));
                goto L_b6;
            }
        continue_b4:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_14292a040(((struct s_14292a040_0 *)(a2)));
L_b6:
    v5 = (struct s_142929e00_33 *)sub_144d9c160(104);
    if (v5 != NULL) {
        v6 = a2->f0x20_8;
        if ((int8_t)a2->f0x17_8 > -1) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_88)), ((void *)(a2->f0x8_64)), a2->f0x10_16);
        } else {
            local_88 = *(uint128_u *)&a2->f0x8_64;
        }
        v7 = a2->f0x40_32;
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        local_78 = local_88;
        local_88 = 0;
        sub_142929870(((struct s_142929870_0 *)(v5)), v7, ((struct s_140008d40_0 *)(&local_78)), v6, ((uint64_t)(local_68)));
        v8 = (void *)v5->f0x10_64;
        v9 = v5->f0xc_32;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = *(uint64_u *)(((char *)(v8)) + v10 + 96);
                if (v11 != 0) {
                    ((fn_t)v11)(((uint64_t)v8 + 15 + v10) & 0xfffffffffffffff0);
                }
                v10 = v10 + 104;
            } while ((uint64_t)v9 * 104 != v10);
            v8 = (void *)v5->f0x10_64;
        }
        v5->f0xc_32 = 0;
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v5->f0x10_64 = 0;
        v5->f0x8_32 = 0;
        sub_14292a160(((struct s_140253d00_0 *)(((char *)((void *)v5)) + 8)), ((struct s_140058f30_0 *)(local_98)));
        sub_1403c9020(((struct s_140008d40_0 *)(&local_88)));
    }
    *(ptr_u *)local_68 = v5;
    sub_145bc36e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), local_68);
    sub_1459a07f0(((void *)(*(uint64_u *)local_68)));
    v12 = ((struct s_141deddc0_33 *)(*(ptr_u *)(a1->f0x70_64 + ((uint64_t)(a1->f0x6c_32 - 1) << 3))));
    v12->f0x50_64 = (uint64_t)a3;
    v12->f0x48_64 = (uint64_t)sub_1429299a0;
    sub_145b678c0(((struct s_140dcbc20_32 *)(v12)));
    sub_144d9dab0(a1);
    v13 = *(ptr_u *)&local_98[8];
    v14 = *(uint32_u *)&local_98[4];
    if (v14 == 0) {
        if (v13 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v13))); return;
    }
    v15 = 0;
    do {
        v16 = *(uint64_u *)(((char *)(v13)) + v15 + 96);
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v13 + 15 + v15) & 0xfffffffffffffff0);
        }
        v15 = v15 + 104;
    } while ((uint64_t)v14 * 104 != v15);
    if (v13 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v13))); return;
}

void sub_14292a040(struct s_14292a040_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        v2 = a1->f0x38_64;
        if (v2 != 0) {
            sub_1455e25c0(v1, v2, 0);
            v1 = a1->f0x18_64;
        }
        sub_1455e164c(v1);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_14292a080(struct s_14292a080_0 *a1, struct s_14292a080_1 *a2, uint8_t a3)
{
    void *v1;
    uint8_t v2;

    if (a3 != 0) {
        if ((uint8_t)sub_145cd7b30() == 0) {
            return;
        }
    }
    v1 = ((char *)((void *)a1)) + 128;
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xa4_8) != 0) {
        sub_141791870(((struct s_14003ac60_0 *)(v1)));
    }
    if ((uint8_t)sub_1455caa00(a1->f0x9c_32) != 0) {
        if (a1->f0x98_32 != 0) {
            sub_14195f870(((struct s_14003ac60_0 *)(v1)), a1->f0xb0_32, a1->f0xac_32);
            sub_141791850(((struct s_14003ac60_0 *)(v1)));
        } else {
            sub_14180fe30(((struct s_14003ac60_0 *)(v1)), a1->f0xa8_32, a1->f0xb4_32);
            sub_141791870(((struct s_14003ac60_0 *)(v1)));
        }
    }
    v2 = a2->f0x60_8;
    if (v2 < 4) {
        a2->f0x60_8 = v2 + 1;
        a2->f0x61_8 = 0;
        sub_145b678c0(a2); return;
    }
    if ((uint8_t)sub_145cd7b50(a1) == 0) {
        sub_14180fee0(((struct s_14003ac60_0 *)(v1)));
        sub_14180fed0(((struct s_14003ac60_0 *)(v1)));
        ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v1))->vf30();
    }
    a2->f0x61_8 = 4;
    return;
}

int32_t sub_14292a160(struct s_14292a160_0 *a1, struct s_14292a160_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v8, v13, v14, v15;
    void *v3, *v7, *v9, *v10, *v11, *v12;
    uint64_t local_48;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (uint64_t)v1 * 104;
            v3 = (void *)a2->f0x8_64;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, (uint64_t)v1 * 104);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b18;
            v2 = (uint64_t)v6 * 104;
            v3 = (void *)a2->f0x8_64;
        }
        v7 = (void *)a1->f0x8_64;
        v8 = v2 + (uint64_t)v3;
        v9 = ((char *)(v3)) + 15;
        local_48 = (uint64_t)a1;
        v10 = v3;
        v11 = v9;
        v12 = ((char *)(v7)) + 15;
        do {
            if (v7 == NULL) goto continue_b13;
            v13 = *(uint64_u *)(((char *)(v10)) + 88);
            if (v13 != 0) {
                ((fn_t)v13)((uint64_t)v12 & 0xfffffffffffffff0, (uint64_t)v11 & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v7)) + 80) = *(uint64_u *)(((char *)(v10)) + 80);
            *(uint64_u *)(((char *)(v7)) + 88) = v13;
            *(uint64_u *)(((char *)(v7)) + 96) = *(uint64_u *)(((char *)(v10)) + 96);
        continue_b13:
            v10 = ((char *)(v10)) + 104;
            v7 = ((char *)(v7)) + 104;
            v11 = ((char *)(v11)) + 104;
            v12 = ((char *)(v12)) + 104;
        } while ((uint64_t)v10 != v8);
        do {
            v14 = *(uint64_u *)(((char *)(v3)) + 96);
            if (v14 != 0) {
                ((fn_t)v14)((uint64_t)v9 & 0xfffffffffffffff0);
            }
            v3 = ((char *)(v3)) + 104;
            v9 = ((char *)(v9)) + 104;
        } while ((uint64_t)v3 != v8);
    }
L_b18:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

int8_t sub_14292a2c0(uint64_t a1, uint8_t a2)
{
    return (a1 != 0) & !sub_overflow_s8(0, a2);
}

void sub_14292a2d0(void *a1, uint8_t a2)
{
    *(uint8_t *)*(uint64_u *)a1 = a2;
    return;
}

void class_146301060::dtor()
{
    struct class_146301060 *self = this;
    void *v1, *v2, *v3, *v5, *v14;
    uint32_t v4, v6, v7, v8, v12;
    uint64_t v9, v10, v11, v13, v26;
    struct s_14292a2e0_32 *v15, *v16;
    bool v17;
    struct s_14292a2e0_33 *v18;
    struct s_14292a2e0_34 *v19;
    struct s_14292a2e0_35 *v20, *v21;
    struct s_14292a2e0_36 *v22, *v23;
    struct s_14292a2e0_37 *v24;
    struct s_1458fb770_0 *v25;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    self->vt = ((struct class_146301060_vtbl *)((void *)&g_146301060));
    v1 = ((char *)((void *)self)) + 200;
    local_58 = (uint64_t)v1;
    sub_143da30d0(((struct s_141c99540_0 *)(v1)));
    v2 = ((char *)((void *)self)) + 160;
    local_60 = (uint64_t)v2;
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(v2)));
    v3 = ((char *)((void *)self)) + 128;
    self->f0x78_8 = 0;
    local_48 = (uint64_t)v3;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = self->f0x1b0_32;
    v5 = (void *)self->f0x1c0_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 1296 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 1296;
    local_50 = (uint64_t)&self->f0x1b0_32;
    v10 = (uint64_t)(v7 >> 4) * 1296 + (v7 & 0xf) * 80;
    if (v10 != v9) {
        v11 = v10 + 16;
        do {
            sub_14292a8f0(((struct s_140004b40_0 *)(((char *)((void *)self)) + 240)), ((struct s_14292a8f0_1 *)(((char *)(v5)) + 8 + v11)));
            if (v7 == v6) {
                v12 = v6;
                goto continue_b16;
            }
            v12 = v7 + 1;
            for (;;) {
                if (v12 >= v6) {
                    if (v12 == v6) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v6;
        continue_b16:
            v11 = (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf) * 80 + 16;
            v7 = v12;
        } while (v11 != v9 + 16);
    }
    sub_14292a5f0(((struct s_1400056a0_0 *)(((char *)((void *)self)) + 432)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    v13 = self->f0x718_64;
    if (v13 != 0) {
        ((fn_t)v13)(((uint64_t)self + 1783) & 0xfffffffffffffff0);
    }
    sub_14292a5f0(((struct s_1400056a0_0 *)(((char *)((void *)self)) + 432)));
    v14 = (void *)self->f0x1c0_64;
    if (((v14 == NULL) | ((uint64_t)self + 464 == (uint64_t)v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    self->f0x1c0_64 = 0;
    sub_14292a810(((struct s_140004b40_0 *)(((char *)((void *)self)) + 240)));
    v15 = (struct s_14292a2e0_32 *)self->f0xe8_64;
    if (v15 != NULL) {
        v16 = (struct s_14292a2e0_32 *)self->f0xe8_64;
        v17 = v15 == v16;
        self->f0xe8_64 = v17 ? 0 : (uint64_t)v16;
        if ((uint64_t)v15 == (v17 ? (uint64_t)v15 : (uint64_t)v16)) {
            v18 = (struct s_14292a2e0_33 *)v15->f0x18_64;
            while (v18 != NULL) {
                v19 = (struct s_14292a2e0_34 *)v18->f0x8_64;
                if (v19 == v1 && (uint64_t)v19 != v18->f0x18_64) {
                    v18->f0x8_64 = v19->f0x10_64;
                    v18->f0x28_8 = v18->f0x28_8 & 0xfe;
                }
                v18 = (struct s_14292a2e0_33 *)v18->f0x0_64;
            }
            v20 = (struct s_14292a2e0_35 *)v15->f0x0_64;
            if (v20 == v1) {
                v15->f0x0_64 = v20->f0x10_64;
                self->f0xd8_64 = 0;
                v21 = (struct s_14292a2e0_35 *)v15->f0x0_64;
                if (v21 == NULL) {
                    v15->f0x8_64 = 0;
                } else {
                    v21->f0x18_64 = 0;
                }
            } else {
                v22 = (struct s_14292a2e0_36 *)v15->f0x8_64;
                if (v22 == v1) {
                    v15->f0x8_64 = v22->f0x18_64;
                    self->f0xe0_64 = 0;
                    v23 = (struct s_14292a2e0_36 *)v15->f0x8_64;
                    if (v23 != NULL) {
                        v23->f0x10_64 = 0;
                    }
                } else {
                    v24 = (struct s_14292a2e0_37 *)self->f0xd8_64;
                    *(ptr_u *)(self->f0xe0_64 + 16) = v24;
                    v24->f0x18_64 = self->f0xe0_64;
                    *(uint128_u *)&self->f0xd8_64 = 0;
                }
            }
            v15->f0x10_64 = v15->f0x10_64 - 1;
        }
    }
    v25 = (struct s_1458fb770_0 *)self->f0xc0_64;
    if (v25 != NULL) {
        sub_1458fb770(v25, ((struct s_1419c5fc0_1 *)(v2)));
    }
    self->vt = ((struct class_146301060_vtbl *)((void *)&g_146301be0));
    v26 = self->f0x68_64;
    if (v26 == 0) {
        return;
    }
    ((fn_t)v26)(((uint64_t)self + 23) & 0xfffffffffffffff0); return;
}

void sub_14292a5f0(struct s_14292a5f0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 32)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 112)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 192)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 272)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 352)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 432)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 512)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 592)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 672)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 752)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 832)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 912)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 992)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 1072)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 1152)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 1232)));
            }
            v3 = v3 + 1296;
        } while ((uint64_t)v2 * 1296 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    v20 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v20 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v20;
    a1->f0x0_32 = 1;
    return;
}

void sub_14292a810(struct s_14292a810_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v4, *v5;
    uint64_t v3, v7, v8;

    sub_140004b40(a1);
    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint8_t *)(*(uint64_u *)v4 + 97) != 1) {
                sub_14292a040(((struct s_14292a040_0 *)(*(uint64_u *)v4 + 32)));
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_144d9dab0(a1);
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 128)));
    v5 = (void *)a1->f0x70_64;
    v6 = a1->f0x6c_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            sub_1459a07f0(((void *)(*(uint64_u *)(((char *)(v5)) + v7))));
            v7 = v7 + 8;
        } while ((uint64_t)v6 << 3 != v7);
        v5 = (void *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (((v5 == NULL) | ((uint64_t)a1 + 120 == (uint64_t)v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x68_32 = 1;
    a1->f0x70_64 = 0;
    v8 = a1->f0x60_64;
    if (v8 == 0) {
        return;
    }
    ((fn_t)v8)(((uint64_t)a1 + 47) & 0xfffffffffffffff0); return;
}

void sub_14292a8f0(struct s_14292a8f0_0 *a1, struct s_14292a8f0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    void *v3;
    uint64_t v5;
    struct s_14292a8f0_32 *v6;

    sub_140004b40(a1);
    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x70_64;
        v4 = a2->f0x40_32;
        v5 = 0;
        v2 = 1;
        do {
            v6 = ((struct s_141c18e90_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6->f0x18_32 == v4) {
                v6->f0x0_8 = 0;
                v2 = 0;
            }
            v5 = v5 + 8;
        } while ((uint64_t)v1 << 3 != v5);
    }
    if (((a2->f0x45_8 == 1) & v2) != 0) {
        sub_14292a040(((struct s_14292a040_0 *)(a2)));
    }
    sub_144d9dab0(a1); return;
}

void sub_14292a960(struct s_1409ddd80_0 *a1, void *a2)
{
    if ((uint32_t)VCALL(a2, 1)(a2)   != 2) {
        return;
    }
    sub_1409ddd80(a1); return;
}

void sub_14292a990(struct s_1409ddd80_0 *a1, void *a2)
{
    if ((uint32_t)VCALL(a2, 1)(a2)   != 4) {
        return;
    }
    sub_1409ddd80(a1); return;
}

int32_t sub_14292a9c0(struct s_14292a9c0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v6, v7;
    void *v8;

    v1 = sub_144e4ba80();
    v2 = sub_14580e6b0();
    v3 = v2;
    v4 = sub_145c8ed90();
    if ((uint8_t)v4 == 0) {
        v5 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v5;
        }
        v6 = a1->f0x7c_32;
        if (v6 != 0 || a1->f0x78_32 != 1) {
            v7 = v6;
        } else {
            a1->f0x7c_32 = v1;
            v7 = v1;
        }
        if (v7 == 0) {
            return 0;
        }
        if ((uint32_t)v1 - v7 < *(uint32_u *)&g_147bb4c90 * 1000) {
            return v5;
        }
        v8 = ((char *)((void *)a1)) + 124;
        v3 = 0;
    } else {
        if (a1->f0x7c_32 == 0) {
            return v3;
        }
        v8 = ((char *)((void *)a1)) + 124;
    }
    *(uint32_u *)v8 = 0;
    return v3;
}

struct class_1463010e0 *class_1463010e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1463010e0::vf1(struct s_140003340_34 *a2)
{
    return a2->f0x10_32 != 0x2c25c211 ? 0 : (uint32_t)(uint8_t)(2 - (this->f0x78_32 == 1));
}

void class_1463010e0::vf2(struct s_140003340_34 *a2, struct s_1419b0140_32 *a3)
{
    uint64_t v1, v2;

    if (a2->f0x10_32 == 0x2c25c211) {
        sub_1409ddd80(this);
        v1 = a3->f0x20_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, (uint8_t)(2 - (this->f0x78_32 == 1)));
        }
    }
    v2 = a3->f0x30_64;
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
}

int8_t sub_14292aaf0(void *a1)
{
    bool v1;

    v1 = (uint8_t)VCALL(a1, 1)(a1)   == 1;
    return v1;
}

void class_1463010e0::vf5(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2;

    this->f0x80_8 = 1;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(v1, a2); return;
    }
    ((fn_t)v2)(v1, a2); return;
}

void class_1463010e0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463010e0_vtbl *)((void *)&g_1463010e0));
    sub_143da30d0(((struct s_141c99540_0 *)(&g_147bb4c10)));
    sub_143da33c0(((struct s_143da33c0_0 *)(&g_147bb4c38)));
    this->vt = ((struct class_1463010e0_vtbl *)((void *)&g_146301be0));
    v1 = this->f0x68_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0); return;
}

uint64_t sub_14292ab90(struct s_14292ab90_0 *a1, struct s_14292ab90_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;
    uint8_t v7, v8;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = VCALL(a2, 0)(a2);
    if ((uint32_t)v1 != 1) {
        v2 = VCALL(a2, 0)(a2);
        if ((uint32_t)v2 != 0 || a2->f0x10_8 != 1) {
            return v2;
        }
        sub_14292ac30(&local_20, a2->f0xc_32);
        v3 = ((char *)((void *)a1)) + 23;
        v4 = a1->f0x58_64;
        v5 = local_20;
        v6 = 3;
    } else {
        v7 = a2->f0x10_8;
        v8 = a2->f0x28_8;
        if (v7 == v8) {
            return (v1 & 0xffffffffffffff00) | v7;
        }
        sub_14292ac30(&local_1c, a2->f0xc_32);
        v3 = ((char *)((void *)a1)) + 23;
        v4 = a1->f0x58_64;
        v5 = local_1c;
        v6 = (uint32_t)((v7 ^ 1) | v8) | 2;
    }
    return ((fn_t)v4)((uint64_t)v3 & 0xfffffffffffffff0, v5, v6);
}

int32_t sub_14292ac30(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (uint32_t)0 : 0x24fbbfb7;
    return 0;
}

struct class_1463010a0 *class_1463010a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463010a0::vf2(struct s_140003340_34 *a2, struct s_1419b0140_32 *a3)
{
    uint8_t v1;
    bool v2;
    uint64_t v3, v4;

    v1 = (uint8_t)this->vt->vf1__purecall(this, a2);
    if (v1 != 0) {
        v2 = v1 == 1;
        ((fn_t)this->f0x58_64)(((uint64_t)this + 23) & 0xfffffffffffffff0, a2->f0x10_32, ((uint64_t)v2 << 1) + 1);
        v3 = a3->f0x20_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, (uint8_t)(2 - v2));
        }
    }
    v4 = a3->f0x30_64;
    if (v4 == 0) {
        return;
    }
    ((fn_t)v4)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
}

void class_1463010a0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463010a0_vtbl *)((void *)&g_1463010a0));
    sub_143dd5b00(((struct s_143dd5b00_0 *)(&g_147bb4be8)));
    this->vt = ((struct class_1463010a0_vtbl *)((void *)&g_146301be0));
    v1 = this->f0x68_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0); return;
}

void sub_14292ad60(struct s_14292ad60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v7, v8, v9, v12, v13, v31, v32, v33, v38, v39, v41, v42, v47, v50;
    struct s_14292ad60_34 *v2;
    uint32_t v3, v15, v16, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v36, v37, v40, v45, v46,
        v48, v49, v52;
    struct s_14292ad60_35 *v4;
    uint8_t v10;
    struct s_14292ad60_36 *v11;
    struct s_14292ad60_37 *v14;
    void *v17, *v22, *v34, *v43;
    uint128_t v18, v23, v35, v44;
    struct s_14292ad60_38 *v51;
    uint8_t local_bd[13];
    uint8_t local_b0[41];
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (a3 - 1 < 2) {
        if (*(int32_u *)&g_147bb4be0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147bb4be0);
            if (*(uint32_u *)&g_147bb4be0 == -1) {
                *(ptr_u *)&g_147bb4b58 = (void *)&g_147bb4b60;
                *(uint64_u *)&g_147bb4b50 = 16;
                atexit(sub_14292b260);
                sub_1455db934(&g_147bb4be0);
            }
        }
        v1 = *(uint64_u *)&g_1499aa6b8;
        *(uint8_t *)local_bd = 0;
        v2 = (struct s_14292ad60_34 *)((struct class_146301050 *)(v1))->sub_145b6bbc0();
        *(ptr_u *)local_60 = local_b0;
        *(ptr_u *)&local_60[8] = (void *)sub_14292b2b0;
        *(ptr_u *)local_b0 = a1;
        *(uint32_u *)&local_b0[8] = a2;
        *(uint32_u *)&local_b0[12] = a3;
        *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_b0[16] = local_bd;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_141d86a20(v2->f0x8_32, ((void *)(v2->f0x10_64)), ((struct s_140007b80_0 *)(local_60)));
        if (*(uint8_t *)local_bd == 1) {
            sub_14292b5d0(a2);
        }
        if (*(uint32_u *)&g_147bb4b54 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
            v3 = *(uint32_u *)&g_147bb4b54;
            if (v3 != 0) {
                v4 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb4938));
                if (v4 != NULL) {
                    v5 = *(uint64_u *)&g_147bb4b58;
                    v6 = *(uint64_u *)&g_147bb4950;
                    v7 = v5;
                    for (;;) {
                        *(ptr_u *)&local_b0[8] = v4;
                        *(ptr_u *)&local_b0[16] = (void *)&g_147bb4938;
                        *(uint64_u *)&local_b0[24] = 0;
                        *(ptr_u *)&local_b0[32] = (void *)&g_147bb4938;
                        *(uint8_t *)&local_b0[40] = 255;
                        *(uint64_u *)local_b0 = v6;
                        *(ptr_u *)&g_147bb4950 = local_b0;
                        if (v4 != NULL) {
                            do {
                                v8 = v4->f0x0_64;
                                v9 = v4->f0x8_64;
                                if (v8 == 0) {
                                    ((fn_t)v9)(v7);
                                } else {
                                    ((fn_t)v9)(v8, v7);
                                }
                                v10 = *(uint8_t *)&local_b0[40];
                                if ((v10 & 1) == 0) {
                                    *(uint8_t *)&local_b0[40] = v10 | 1;
                                    v4 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b0[8]));
                                } else {
                                    v11 = ((struct s_14292ad60_36 *)(*(ptr_u *)&local_b0[8]));
                                    if (v11 == NULL) {
                                        v12 = *(uint64_u *)&local_b0[16];
                                        if (((((uint8_t)v12 & 1) == 0) | (v12 < 2)) != 0) {
                                            v4 = NULL;
                                            continue;
                                        }
                                        v13 = v12 & 0xfffffffffffffffe;
                                        *(uint64_u *)&local_b0[16] = v13;
                                        v4 = ((struct s_140007b80_0 *)(*(ptr_u *)v13));
                                    } else {
                                        v4 = (struct s_14292ad60_35 *)v11->f0x10_64;
                                    }
                                    *(ptr_u *)&local_b0[8] = v4;
                                }
                            } while ((uint64_t)v4 != *(uint64_u *)&local_b0[24]);
                            v6 = *(uint64_u *)*(uint64_u *)&g_147bb4950;
                        }
                        v7 = v7 + 8;
                        *(uint64_u *)&g_147bb4950 = v6;
                        if (v7 == v5 + ((uint64_t)v3 << 3)) break;
                        v4 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb4938));
                    }
                }
            }
            *(uint32_u *)&g_147bb4b54 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
        }
    } else if (a3 == 3) {
        *(ptr_u *)&local_bd[5] = a1;
        *(uint32_u *)&local_bd[1] = a2;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
        v14 = ((struct s_14292ad60_37 *)(*(ptr_u *)&local_bd[5]));
        v15 = v14->f0x60_32;
        if (v15 != 0) {
            v16 = *(uint32_u *)&local_bd[1];
            v17 = (void *)v14->f0x70_64;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v16 >> 7;
            v20 = v16;
            for (;;) {
                v21 = v19 & (v15 - 1);
                v22 = ((char *)(v17)) + (uint64_t)v21 * 80;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2) + 16) != v20) goto continue_14292afe2;
                        v27 = (v21 << 4) | v26;
                        if (v27 == -1) goto break_b53;
                        v28 = v27 >> 4;
                        v29 = v28;
                        v30 = v26 & 0xf;
                        v31 = v15;
                        for (;;) {
                            v32 = v28;
                            v33 = v32 * 80;
                            v34 = ((char *)(v17)) + v33;
                            v35 = *(uint128_t *)v34;
                            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                            v37 = v36 == 0 ? 16 : ctz32(v36);
                            if (v28 != v29) {
                                if (v37 == 0) break;
                                v38 = 0;
                                for (;;) {
                                    v39 = (uint64_t)v34 + (v38 << 2) + 16;
                                    v40 = (*(uint32_u *)v39 >> 7) & (uint32_t)(v31 + 0x1ffffff);
                                    if ((v29 < v40 ? (uint32_t)v31 : 0) + (v29 - v40) <= v28 - v40 + (v28 < v40 ? (uint32_t)v31 : 0)) break;
                                    v38 = v38 + 1;
                                    if (v37 == v38) {
                                        v41 = v37;
                                        goto L_b50;
                                    }
                                }
                                v42 = v30;
                                v43 = ((char *)(v17)) + (uint64_t)v29 * 80;
                                *(uint8_t *)(((char *)(v43)) + v42) = *(uint8_t *)(((char *)(v34)) + v38);
                                *(uint32_u *)(((char *)(v43)) + (v42 << 2) + 16) = *(uint32_u *)v39;
                                v17 = (void *)v14->f0x70_64;
                                v34 = ((char *)(v17)) + v33;
                                v44 = *(uint128_t *)v34;
                                v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                v41 = v45 == 0 ? 16 : ctz32(v45);
                            } else {
                                v41 = v37;
                                v38 = v30;
                            }
                            v46 = v41 - 1;
                            if (v46 != (uint32_t)v38) {
                                v47 = (uint32_t)v38;
                                *(uint8_t *)(((char *)(v34)) + v47) = *(uint8_t *)(((char *)(v34)) + v46);
                                *(uint32_u *)(((char *)(v34)) + (v47 << 2) + 16) = *(uint32_u *)(((char *)(v34)) + ((uint64_t)v46 << 2) + 16);
                                v17 = (void *)v14->f0x70_64;
                                v29 = v32;
                                v30 = v46;
                            } else {
                                v29 = v32;
                                v30 = v38;
                            }
                        L_b50:
                            if ((uint32_t)v41 != 16) break;
                            v48 = v14->f0x60_32;
                            v28 = (v28 + 1) & (v48 - 1);
                            v31 = v48;
                        }
                        *(uint8_t *)(((char *)(v17)) + (uint64_t)v29 * 80 + v30) = 128;
                        v14->f0x64_32 = v14->f0x64_32 - 1;
                        goto break_b53;
                    continue_14292afe2:
                        v49 = (v25 - 1) & v25;
                        v25 = v49;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v19 = v21 + 1;
                v20 = *(uint32_u *)&local_bd[1];
            }
        }
    break_b53:
        v50 = *(uint64_u *)&g_1499aa6b8;
        *(uint8_t *)local_bd = 0;
        v51 = (struct s_14292ad60_38 *)((struct class_146301050 *)(v50))->sub_145b6bbc0();
        v52 = *(uint32_u *)&local_bd[1];
        *(ptr_u *)local_80 = local_b0;
        *(ptr_u *)&local_80[8] = (void *)sub_14292b600;
        *(uint32_u *)local_b0 = v52;
        *(ptr_u *)&local_b0[8] = local_bd;
        *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        sub_141d86a20(v51->f0x8_32, ((void *)(v51->f0x10_64)), ((struct s_140007b80_0 *)(local_80)));
        if (*(uint8_t *)local_bd == 0) {
            ((struct class_1463a01e0 *)((struct class_1463a01e0 *)(*(uint64_u *)&local_bd[5] + 56)))->vf30();
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
        a1 = ((struct s_1409dd940_33 *)(*(ptr_u *)&local_bd[5]));
    }
    if (a1->f0xe8_8 == 0) {
        sub_1450f6bb0(((struct class_1465e5e40 *)(&g_1499aa648)));
    }
    a1->f0xe4_32 = 1;
    return;
}

void sub_14292b260(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bb4b54 = 0;
    v1 = *(uint64_u *)&g_147bb4b58;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147bb4b60)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bb4b50 = 16;
    *(uint64_u *)&g_147bb4b58 = 0;
    return;
}

void sub_14292b2b0(struct s_14292b2b0_0 *a1, struct s_14292b2b0_1 *a2)
{
    void *v1, *v4, *v21;
    uint32_t v2, v14, v15, v17, v18, v19, v22, v23;
    uint64_t v3, v5, v7, v8, v9, v12, v13, v20, v24;
    struct s_14292b2b0_32 *v6;
    uint8_t v10;
    struct s_14292b2b0_33 *v11;
    struct s_14292b2b0_34 *v16;
    uint32_t local_74;
    uint8_t local_70[41];
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = (void *)a1->f0x0_64;
    if (sub_14292b790(a2->f0x14_32, ((void *)(a2->f0x18_64)), a1->f0x8_32) == 0) {
        return;
    }
    sub_140019da0(a2->f0x0_32, local_3c);
    local_40 = 8;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    sub_140019da0(a2->f0x0_32, &local_74);
    sub_14292b8a0(((struct s_1400598b0_0 *)(((char *)(v1)) + 208)), ((struct s_1400155c0_1 *)(local_70)), &local_74);
    v2 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v3 = v2 >> 4;
        v4 = *(ptr_u *)local_70;
        v5 = v2 & 0xf;
    } else {
        v4 = *(ptr_u *)local_70;
        v5 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint32_u *)(((char *)(v4)) + v3 * 144 + (v5 << 3) + 16) = local_74;
    }
    *(uint8_t *)(((char *)(v4)) + v3 * 144 + (v5 << 3) + 20) = 0;
    v6 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb4938));
    *(ptr_u *)&local_70[8] = v6;
    *(ptr_u *)&local_70[16] = (void *)&g_147bb4938;
    *(uint64_u *)&local_70[24] = 0;
    *(ptr_u *)&local_70[32] = (void *)&g_147bb4938;
    v7 = *(uint64_u *)&g_147bb4950;
    *(uint8_t *)&local_70[40] = 255;
    *(ptr_u *)&g_147bb4950 = local_70;
    *(uint64_u *)local_70 = v7;
    if (v6 != NULL) {
        do {
            v8 = v6->f0x0_64;
            v9 = v6->f0x8_64;
            if (v8 == 0) {
                ((fn_t)v9)(&local_40);
            } else {
                ((fn_t)v9)(v8, &local_40);
            }
            v10 = *(uint8_t *)&local_70[40];
            if ((v10 & 1) == 0) {
                *(uint8_t *)&local_70[40] = v10 | 1;
                v6 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_70[8]));
            } else {
                v11 = ((struct s_14292b2b0_33 *)(*(ptr_u *)&local_70[8]));
                if (v11 == NULL) {
                    v12 = *(uint64_u *)&local_70[16];
                    if (((((uint8_t)v12 & 1) == 0) | (v12 < 2)) != 0) {
                        v6 = NULL;
                        continue;
                    }
                    v13 = v12 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_70[16] = v13;
                    v6 = ((struct s_140007b80_0 *)(*(ptr_u *)v13));
                } else {
                    v6 = (struct s_14292b2b0_32 *)v11->f0x10_64;
                }
                *(ptr_u *)&local_70[8] = v6;
            }
        } while ((uint64_t)v6 != *(uint64_u *)&local_70[24]);
        v7 = *(uint64_u *)*(uint64_u *)&g_147bb4950;
    }
    *(uint64_u *)&g_147bb4950 = v7;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
    if ((uint8_t)sub_14292b780(((struct s_140032520_53 *)(a2))) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    v14 = a1->f0x8_32;
    local_74 = v14;
    sub_142232760(((struct s_1400056a0_0 *)(((char *)(v1)) + 96)), ((struct s_1400155c0_1 *)(local_70)), &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v15 = *(uint32_u *)&local_70[12];
        *(uint32_u *)((uint64_t)(v15 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v15 & 0xf) << 2) + 16) = v14;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
    *(uint8_t *)a1->f0x10_64 = 1;
    v16 = (struct s_14292b2b0_34 *)((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_145b6bbc0();
    sub_140019da0(a2->f0x0_32, local_70);
    sub_1405d24e0(((struct s_1405d24e0_0 *)(sub_14292b7e0(v16->f0x8_32, ((void *)(v16->f0x10_64)), *(uint32_u *)local_70))), 0);
    sub_140019da0(a2->f0x0_32, &local_74);
    v17 = a1->f0xc_32;
    v18 = local_74;
    v19 = *(uint32_u *)&g_147bb4b54;
    if (v19 != *(uint32_u *)&g_147bb4b50) {
        v20 = v19;
        v21 = *(ptr_u *)&g_147bb4b58;
    } else {
        v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        if (v22 < 17) {
            v23 = v19;
            v21 = (void *)&g_147bb4b60;
        } else {
            v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 3);
            v23 = *(uint32_u *)&g_147bb4b54;
        }
        if (v23 != 0) {
            memcpy(v21, ((void *)(*(uint64_u *)&g_147bb4b58)), (uint64_t)v23 << 3);
        }
        v24 = *(uint64_u *)&g_147bb4b58;
        if (((v24 == 0) | (v24 == (uint64_t)&g_147bb4b60)) == 0) {
            sub_144d9c130(v24);
        }
        *(ptr_u *)&g_147bb4b58 = v21;
        *(uint32_u *)&g_147bb4b50 = v22;
        v20 = *(uint32_u *)&g_147bb4b54;
    }
    *(uint32_u *)&g_147bb4b54 = v20 + 1;
    *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3)) = v17;
    *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3) + 4) = v18;
    return;
}

void sub_14292b5d0(uint32_t a1)
{
    struct s_14292b5d0_33 *v1;

    v1 = ((struct s_140019090_34 *)(*(ptr_u *)(*(uint64_u *)&g_147f00510 + 688)));
    if (v1 == NULL) {
        return;
    }
    sub_142929ad0(v1->f0x20_32, ((void *)(v1->f0x28_64)), a1); return;
}
