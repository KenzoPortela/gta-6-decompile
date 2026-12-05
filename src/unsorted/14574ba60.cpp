#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574ba60.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14092c480.h"
#include "unsorted/14129d560.h"
#include "unsorted/14546b690.h"

void sub_14574ba60(struct class_1465b7af0 *self, struct s_14129f920_0 *a2, struct s_14129f540_2 *a3, int32_t a4, uint8_t a5)
{
    uint8_t v1, v6;
    struct s_14129f540_2 *v2;
    uint64_t v3, v4, v9, v10, v12, v13, v15, v16, v17, v18;
    uint32_t v5, v7;
    struct s_14129f540_2 *v8;
    struct s_14129f540_2 *v11;
    struct s_14129f540_2 *v14;

    v1 = a5;
    if (a3 == NULL) {
        return;
    }
    self->f0x338_8 = self->f0x338_8 & 0xfe;
    v2 = (struct s_14129f540_2 *)self->f0x1e8_64;
    if (v2 != NULL) {
        v3 = ((struct class_1465b7af0 *)(self))->sub_14129f540(a2, v2, 0, 0);
        self->f0x338_8 = self->f0x338_8 | (uint8_t)v3;
        v4 = sub_14129f920(a2, ((struct s_14002fc40_0 *)(self->f0x1e8_64)));
        self->f0x208_8 = self->f0x208_8 | (uint8_t)v4;
        v5 = 1;
        v6 = (void *)v2 == a3;
        v7 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    }
    v8 = (struct s_14129f540_2 *)self->f0x1f0_64;
    if (v8 != NULL) {
        v9 = ((struct class_1465b7af0 *)(self))->sub_14129f540(a2, v8, 0, 0);
        self->f0x338_8 = self->f0x338_8 | (uint8_t)v9;
        v10 = sub_14129f920(a2, ((struct s_14002fc40_0 *)(self->f0x1f0_64)));
        self->f0x209_8 = self->f0x209_8 | (uint8_t)v10;
        v6 = v6 | ((void *)v8 == a3);
    } else {
        v7 = v5;
    }
    v11 = (struct s_14129f540_2 *)self->f0x1f8_64;
    if (v11 != NULL) {
        v12 = ((struct class_1465b7af0 *)(self))->sub_14129f540(a2, v11, 0, 0);
        self->f0x338_8 = self->f0x338_8 | (uint8_t)v12;
        v13 = sub_14129f920(a2, ((struct s_14002fc40_0 *)(self->f0x1f8_64)));
        self->f0x20a_8 = self->f0x20a_8 | (uint8_t)v13;
        v6 = v6 | ((void *)v11 == a3);
    } else {
        v7 = (int32_t)v7 < 0 ? 2 : v7;
    }
    v14 = (struct s_14129f540_2 *)self->f0x200_64;
    if (v14 != NULL) {
        v15 = ((struct class_1465b7af0 *)(self))->sub_14129f540(a2, v14, 0, 0);
        self->f0x338_8 = self->f0x338_8 | (uint8_t)v15;
        v16 = sub_14129f920(a2, ((struct s_14002fc40_0 *)(self->f0x200_64)));
        self->f0x20b_8 = self->f0x20b_8 | (uint8_t)v16;
        v6 = v6 | ((void *)v14 == a3);
    } else {
        v7 = (int32_t)v7 < 0 ? 3 : v7;
    }
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        if ((uint8_t)((struct class_1465b7af0 *)(self))->sub_14129f540(a2, a3, 1, 0) == 0) {
            return;
        }
    }
    if ((int32_t)v7 < 0) {
        v17 = (uint32_t)(~(a4 >> 31) & a4);
        sub_14546b690(((char *)((void *)self)) + 488 + (v17 << 3), ((struct s_1400016d0_33 *)(a3)));
        *(uint8_t *)(((char *)((void *)self)) + v17 + 520) = (uint8_t)sub_14129f920(a2, a3);
    } else {
        v18 = v7;
        sub_14546b690(((char *)((void *)self)) + 488 + (v18 << 3), ((struct s_1400016d0_33 *)(a3)));
        *(uint8_t *)(((char *)((void *)self)) + v18 + 520) = (uint8_t)sub_14129f920(a2, a3);
        self->f0x338_8 = self->f0x338_8 | 1;
    }
    return;
}
