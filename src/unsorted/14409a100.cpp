#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409a100.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/140825ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"

void *sub_14409a100(void)
{
    uint64_t v1, v2, v3, v7, v8, v11, v12;
    void *v4, *v6, *v10, *v13, *v14;
    int32_t v5, v9;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(16, 96)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    if (v3 + 96 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v4 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v5 = *(uint32_u *)&g_149e4ff10;
    v6 = *(ptr_u *)&g_149e4ff08;
    v7 = v3 - v2 + 96;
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
    *(ptr_u *)v14 = v4;
    *(uint64_u *)(((char *)(v14)) + 8) = v7;
    *(uint8_t *)(((char *)(v14)) + 16) = 1;
    *(uint32_u *)(((char *)(v14)) + 17) = v1;
    *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    return v4;
}

struct class_1465a2bb0 *class_1465a2bb0::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(9);
    this->vt = ((struct class_1465a2bb0_vtbl *)((void *)&g_1465a2bb0));
    return this;
}

struct class_1465a2bb0 *class_1465a2bb0::vf0()
{
    struct class_1465a2bb0 *v1;
    v256_t v2;

    v1 = (struct class_1465a2bb0 *)sub_14409a100();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(this);
        v1->vt = ((struct class_1465a2bb0_vtbl *)((void *)&g_1465a2bb0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 56);
        *(v256_u *)(((char *)((void *)v1)) + 24) = *(v256_u *)(((char *)((void *)this)) + 24);
        *(v256_u *)(((char *)((void *)v1)) + 56) = v2;
        v1->f0x58_64 = this->f0x58_64;
    }
    return v1;
}
