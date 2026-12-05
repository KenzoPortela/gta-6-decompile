#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e3670.h"
#include "unsorted/14002c970.h"
#include "unsorted/14002c9d0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

int32_t class_1465210e0::dtor()
{
    uint16_t v1, v6, v7, v10, v16;
    void *v2, *v3, *v17, *v19;
    uint64_t v4, v5, v8, v9, v11, v12, v13, v14, v15, v18, v20, v21, v23, v27;
    uint32_t v22, v24;
    struct s_1425e3670_32 *v25, *v26;

    this->vt = ((struct class_1465210e0_vtbl *)((void *)&g_1465210e0));
    v1 = *(uint16_u *)&g_1491ac9f0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1491ac9e8;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)this) {
            if (v4 == 8) goto L_b7;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
        v5 = (uint64_t)v3 - (uint64_t)v2;
        if ((uint32_t)(~v5 >> 3) != 0) {
            v6 = v1 - 1;
            *(uint16_u *)&g_1491ac9f0 = v6;
            *(uint64_u *)(((char *)(v2)) + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 3));
        }
    }
L_b7:
    v7 = this->f0xea_16;
    if (v7 != 0) {
        v8 = this->f0xe0_64;
        v9 = 0;
        do {
            sub_144fefc30(((void *)(v8 + v9)));
            v9 = v9 + 4;
        } while ((uint32_t)v7 << 2 != v9);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v10 = this->f0xda_16;
    if (v10 != 0) {
        v11 = this->f0xd0_64;
        v12 = 0;
        do {
            sub_144fefc30(((void *)(v11 + v12)));
            v12 = v12 + 4;
        } while ((uint32_t)v10 << 2 != v12);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0xb2_16 != 0) {
        v13 = this->f0xa8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (this->f0xa2_16 != 0) {
        v14 = this->f0x98_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (this->f0x92_16 != 0) {
        v15 = this->f0x88_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 120)));
    v16 = this->f0x72_16;
    if (v16 != 0) {
        v17 = (void *)this->f0x68_64;
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18;
            if (*(uint16_u *)(((char *)(v19)) + 50) == 0) goto continue_b31;
            v20 = *(uint64_u *)(((char *)(v19)) + 40);
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b31:
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v17)) + 24 + v18)));
            v18 = v18 + 56;
        } while ((uint64_t)v16 * 56 != v18);
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    if (this->f0x62_16 != 0) {
        v21 = this->f0x58_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    v22 = this->f0x30_32;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_1425e3670_32 *)(*(ptr_u *)(this->f0x28_64 + (v23 << 3))));
            if (v25 == NULL) goto continue_b42;
            do {
                v26 = (struct s_1425e3670_32 *)v25->f0x8_64;
                sub_144d9c130(((uint64_t)(v25)));
                v25 = v26;
            } while (v25 != NULL);
            v24 = this->f0x30_32;
        continue_b42:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v27 = this->f0x28_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    return 0;
}
