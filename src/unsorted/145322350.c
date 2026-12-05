#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145322350.h"
#include "unsorted/1401640b0.h"
#include "unsorted/1402a17f0.h"
#include "unsorted/1405e04e0.h"
#include "unsorted/1405e0540.h"
#include "unsorted/1405e0a70.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/145232960.h"
#include "unsorted/1453224b0.h"
#include "unsorted/145647140.h"

uint64_t class_1465fcb70__vf7(struct class_1465fcb70 *self, struct s_1405e0540_0 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint16_t v1, v9;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12;
    uint32_t v4;
    struct class_1465fcc30 *v6;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)local_48 = rax;
    v1 = self->f0x18_16;
    __chkstk();
    v2 = (uint64_t)local_48 - ((uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0);
    if (v1 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 << 3;
        v6 = *(ptr_u *)(self->f0x10_64 + v5);
        if (v6 == NULL) goto continue_b7;
        v7 = (uint64_t)v6->vt->vf7;
        if (v7 != (uint64_t)sub_1453224b0) {
            if (v7 == (uint64_t)class_1465fcc30__vf7) {
                v8 = class_1465fcc30__vf7(v6, a2);
            } else if (v7 == (uint64_t)class_1465fcb70__vf7) {
                v8 = class_1465fcb70__vf7((struct class_1465fcb70 *)v6, a2);
            } else {
                v8 = ((fn_t)v7)(v6, a2);
            }
        } else {
            v8 = sub_1453224b0(v6);
        }
        if (v8 != 0) {
            sub_1405e0540(a2, *(uint64_u *)(self->f0x10_64 + v5), v8);
            *(uint64_u *)(v2 + ((uint64_t)v4 << 3)) = v8;
            v4 = v4 + 1;
        }
    continue_b7:
        v9 = self->f0x18_16;
        v3 = v3 + 1;
    } while (v3 < v9);
    if (((v4 != 0) & (v4 == v9)) == 0) {
        v10 = 0;
    } else {
        v11 = v4;
        v12 = v11 << 3;
        sub_1405e0a70(v2, v2 + v12, v11);
        self->vt->vf2(self, &local_48[4]);
        v10 = sub_144db9180(v2, v12, sub_145232960(&local_48[4], 4));
    }
    return v10;
}
