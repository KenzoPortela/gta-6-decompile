#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a18b0.h"
#include "unsorted/140007210.h"
#include "unsorted/1456136d0.h"

void sub_1456a18b0(struct s_1456a18b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v11, *v13;
    uint32_t v2;
    uint64_t v5;
    struct s_1456a18b0_32 *v8, *v10;
    struct s_1456a18b0_33 *v12;

    v1 = (void *)a1 + 96;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    v3 = (void *)a1->f0xd8_64;
    v4 = (void *)a1->f0xc8_64;
    v5 = (((((((((uint64_t)(uint8_t)a2 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ (uint8_t)(a2 >> 8)) * 0x100000001b3) ^ (uint8_t)(a2 >> 16)) * 0x100000001b3) ^ ((uint64_t)a2 >> 24)) * 0x100000001b3) & a1->f0xf0_64;
    v6 = v3 + (v5 << 4);
    v7 = v6 + 8;
    v8 = *(ptr_u *)v7;
    if (v8 == v4) {
        _Mtx_unlock(v1); return;
    }
    v9 = *(ptr_u *)v6;
    v10 = v8;
    while (a2 != v10->f0x10_32) {
        if (v10 == v9) {
            _Mtx_unlock(v1); return;
        }
        v10 = (struct s_1456a18b0_32 *)v10->f0x8_64;
    }
    if (v10 == NULL) {
        _Mtx_unlock(v1); return;
    }
    v11 = *(ptr_u *)v6;
    if (v8 != v10) {
        if (v11 == v10) {
            *(uint64_u *)v6 = v10->f0x0_64;
        }
    } else if (v11 != v10) {
        *(uint64_u *)v7 = v10->f0x8_64;
    } else {
        *(ptr_u *)v6 = v4;
        *(ptr_u *)v7 = v4;
    }
    v12 = (struct s_1456a18b0_33 *)v10->f0x0_64;
    a1->f0xd0_64 = a1->f0xd0_64 - 1;
    *(ptr_u *)v10->f0x8_64 = v12;
    v12->f0x8_64 = v10->f0x8_64;
    v13 = (void *)v10->f0x18_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 0, v5 << 1, v3);
        sub_145613720();
    }
    sub_145613720();
    _Mtx_unlock(v1); return;
}
