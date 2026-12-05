#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419038e0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/14134bf10.h"
#include "unsorted/141589d40.h"
#include "unsorted/141657570.h"
#include "unsorted/144d9a260.h"

void class_1465cfc30::vf6()
{
    uint64_t rdx;
    struct s_1419038e0_32 *v1;

    if ((uint8_t)this->vt->vf11(this, rdx)   != 0) {
        return;
    }
    v1 = (struct s_1419038e0_32 *)sub_140de5e80(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x38_32);
    if (v1 == NULL) {
        return;
    }
    if (this->f0x5d_8 == 0) {
        sub_141903940(((struct s_141903940_0 *)(v1)), ((char *)((void *)this)) + 76);
    }
    sub_141657c90(((struct s_141657c90_0 *)(v1)), ((struct class_14647ba30 *)(this)));
    if ((uint8_t)this->vt->vf12(this)   != 0) {
        v1->f0x556_8 = 1;
    }
    return;
}

void sub_141903940(struct s_141903940_0 *a1, void *a2)
{
    uint32_t v1, v3, v14, v16, v23;
    uint64_t v2, v4, v7, v8, v9, v12, v19, v20, v21, v26;
    void *v5, *v6, *v10, *v11, *v13, *v15, *v17, *v18, *v22, *v24, *v25;

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    v1 = a1->f0x50c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)a1->f0x510_64;
        v6 = ((char *)(v5)) + (v2 << 6);
        if (*(uint32_u *)v6 != *(uint32_u *)a2) goto continue_b20;
        v7 = (uint64_t)v3 << 6;
        if ((uint64_t)v6 + 64 != (uint64_t)v5 + v7) {
            v8 = v4;
            do {
                v9 = (uint64_t)v5 + 120 + v8;
                *(uint64_u *)(v9 - 88) = *(uint64_u *)(v9 - 24);
                *(v256_u *)(v9 - 120) = *(v256_u *)(v9 - 56);
                v10 = (void *)(v9 - 76);
                *(uint32_u *)v10 = 0;
                v11 = (void *)(v9 - 72);
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                v13 = (void *)(v9 - 16);
                v14 = *(uint32_u *)v13;
                v15 = (void *)(v9 - 12);
                v16 = *(uint32_u *)v15;
                if (v16 == 0 || v14 != 0) {
                    *(uint32_u *)(v9 - 80) = v14;
                    *(uint32_u *)v10 = v16;
                    *(uint32_u *)v15 = 0;
                } else {
                    *(uint64_u *)v11 = 0;
                    v17 = (void *)(v9 - 80);
                    *(uint32_u *)v17 = 0;
                    v18 = (void *)sub_144d9c140(4, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
                    *(ptr_u *)v11 = v18;
                    if (v18 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v17 = v16;
                    v19 = *(uint32_u *)v15;
                    memcpy(v18, ((void *)(*(uint64_u *)(v9 - 8))), (v19 << 2) + (v19 << 3));
                    v20 = *(uint64_u *)v11;
                    v21 = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                    *(uint64_u *)v17 = v21;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
                v22 = (void *)(v9 - 8);
                *(uint64_u *)v11 = *(uint64_u *)v22;
                *(uint64_u *)v22 = 0;
                *(uint32_u *)v13 = 0;
                *(uint16_u *)(v9 - 64) = *(uint16_u *)v9;
                v8 = v8 + 64;
            } while (v7 - 64 != v8);
            v3 = a1->f0x50c_32;
            v5 = (void *)a1->f0x510_64;
        }
        v23 = v3 - 1;
        a1->f0x50c_32 = v23;
        v24 = ((char *)(v5)) + ((uint64_t)v23 << 6);
        *(uint32_u *)(((char *)(v24)) + 44) = 0;
        v25 = ((char *)(v24)) + 48;
        v26 = *(uint64_u *)v25;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        *(uint32_u *)(((char *)(v24)) + 40) = 0;
        *(uint64_u *)v25 = 0;
        v3 = a1->f0x50c_32;
    continue_b20:
        v2 = v2 + 1;
        v4 = v4 + 64;
    } while (v2 < v3);
    return;
}
