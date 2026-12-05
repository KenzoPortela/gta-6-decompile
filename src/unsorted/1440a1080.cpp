#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440a1080.h"
#include "unsorted/140014650.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/1440a0d50.h"

int8_t class_1465a3670::vf4(struct s_140014650_34 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v12;
    double v8, v9, v13, v14;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1402fe490_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = this->f0x1c_32;
    v2 = a2->f0x1c_32 ^ v1;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = this->f0x20_64;
    v5 = a2->f0x20_64;
    v6 = v4 == 1 ? 0 : v4 + (uint64_t)this + 32;
    v7 = v5 == 1 ? 0 : v5 + (uint64_t)a2 + 32;
    v8 = *(double_u *)v6;
    v9 = *(double_u *)v7;
    if (v8 != v9) {
        return 0;
    }
    v10 = v3 - 1;
    v11 = 0;
    for (;;) {
        if (v10 == v11) {
            v11 = v3;
            break;
        }
        v12 = v11 << 3;
        v13 = *(double_u *)(v6 + v12 + 8);
        v11 = v11 + 1;
        v14 = *(double_u *)(v7 + v12 + 8);
        if (f64_lessgreater(v13, v14)) break;
        if (f64_unordered(v13, v14)) break;
    }
    return v11 >= v3;
}
