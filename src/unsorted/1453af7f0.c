#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453af7f0.h"
#include "unsorted/140737800.h"
#include "unsorted/140737ed0.h"
#include "unsorted/14199c040.h"
#include "unsorted/1453af8b0.h"

uint64_t class_1465adee0__vf13(struct class_1465adee0 *self)
{
    void *v1, *v8;
    int32_t v2;
    uint64_t v3, v4, v6, v7;
    struct s_140737ed0_0 *v5;

    v1 = (void *)self + 384;
    sub_1453af8b0(v1, (void *)self + 32);
    v2 = self->f0x244_32;
    if (v2 <= 0) {
        return (uint32_t)v2;
    }
    v3 = 0;
    do {
        v4 = self->f0x248_64;
        v5 = *(ptr_u *)(v4 + (v3 << 3));
        if (v5 != NULL) {
            v4 = sub_140737ed0(v5, v1, 1.0f);
        }
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    v6 = ((uint64_t)(uint32_t)v2 << 3) - 8;
    v7 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v8 = (void *)(self->f0x248_64 + v6);
        if (*(uint64_u *)v8 == 0) {
            v4 = sub_14199c040((void *)self + 576, v8);
        }
        v7 = v7 - 1;
        if (v7 < 2) break;
        v6 = v6 - 8;
    }
    return v4;
}
