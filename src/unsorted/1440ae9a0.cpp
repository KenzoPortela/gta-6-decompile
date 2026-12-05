#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ae9a0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140014650.h"
#include "unsorted/1400fef20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1410e7090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144ec6510.h"

struct class_1465a3000 *class_1465a3000::ctor_3(struct class_1465a3000 *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1465a3000_vtbl *)((void *)&g_1465a3000));
    this->f0x20_64 = 1;
    sub_1410e7090(this, a2);
    return this;
}

struct class_1465a3000 *sub_1440ae9f0(struct s_1410e7090_1 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v11, v12;
    struct class_1465a3000 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        if (v4 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a3000 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 48;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    if (v2 != NULL) {
        ((struct class_1465a3000 *)(v2))->ctor_3(a1);
    }
    return v2;
}
