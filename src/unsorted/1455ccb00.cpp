#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ccb00.h"
#include "unsorted/141ed9490.h"

void class_1465f71a0::vf3()
{
    int64_t v1, v3, v5, v7, v17, v22, v27;
    uint64_t v2, v4, v6, v8, v9, v10, v11, v12, v13, v14, v18, v19, v23, v24, v28;
    void *v15, *v16, *v20, *v21, *v25, *v26;

    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1872) = v256(0, 0, 0, 0);
    if (this->f0x660_64 != 0) {
        if ((int32_t)this->f0x66c_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v1 = v1 + 1;
                *(uint128_t *)(this->f0x660_64 + v2) = 0;
                v2 = v2 + 16;
            } while (v1 < (int32_t)this->f0x66c_32);
        }
        this->f0x668_32 = 0;
    }
    if (this->f0x690_64 != 0) {
        if ((int32_t)this->f0x69c_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v3 = v3 + 1;
                *(uint128_t *)(this->f0x690_64 + v4) = 0;
                v4 = v4 + 16;
            } while (v3 < (int32_t)this->f0x69c_32);
        }
        this->f0x698_32 = 0;
    }
    if (this->f0x6c0_64 != 0) {
        if ((int32_t)this->f0x6cc_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                v5 = v5 + 1;
                *(uint128_t *)(this->f0x6c0_64 + v6) = 0;
                v6 = v6 + 16;
            } while (v5 < (int32_t)this->f0x6cc_32);
        }
        this->f0x6c8_32 = 0;
    }
    if (this->f0x6f0_64 != 0) {
        if ((int32_t)this->f0x6fc_32 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v7 = v7 + 1;
                *(uint128_t *)(this->f0x6f0_64 + v8) = 0;
                v8 = v8 + 16;
            } while (v7 < (int32_t)this->f0x6fc_32);
        }
        this->f0x6f8_32 = 0;
    }
    v9 = 0;
    do {
        v10 = (v9 << 4) + (v9 << 6);
        v11 = (uint64_t)this + 96 + v10;
        *(v256_u *)(v11 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v11 = v256(0, 0, 0, 0);
        v12 = (uint64_t)this + 576 + v10;
        *(v256_u *)(v12 + 16) = v256(0, 0, 0, 0);
        v13 = v9 << 5;
        *(v256_u *)v12 = v256(0, 0, 0, 0);
        v14 = (uint64_t)this + 1024 + v13;
        v15 = (void *)(v14 + 16);
        if (*(uint64_u *)v15 != 0) {
            v16 = (void *)(v14 + 28);
            if (*(int32_u *)v16 >= 1) {
                v17 = 0;
                v18 = 0;
                do {
                    v17 = v17 + 1;
                    *(uint128_t *)(*(uint64_u *)v15 + v18) = 0;
                    v18 = v18 + 16;
                } while (v17 < *(int32_u *)v16);
            }
            *(uint32_u *)(v14 + 24) = 0;
        }
        v19 = (uint64_t)this + 1216 + v13;
        v20 = (void *)(v19 + 16);
        if (*(uint64_u *)v20 != 0) {
            v21 = (void *)(v19 + 28);
            if (*(int32_u *)v21 >= 1) {
                v22 = 0;
                v23 = 0;
                do {
                    v22 = v22 + 1;
                    *(uint128_t *)(*(uint64_u *)v20 + v23) = 0;
                    v23 = v23 + 16;
                } while (v22 < *(int32_u *)v21);
            }
            *(uint32_u *)(v19 + 24) = 0;
        }
        v24 = (uint64_t)this + 1408 + v13;
        v25 = (void *)(v24 + 16);
        if (*(uint64_u *)v25 == 0) goto continue_1455ccd27;
        v26 = (void *)(v24 + 28);
        if (*(int32_u *)v26 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v27 = v27 + 1;
                *(uint128_t *)(*(uint64_u *)v25 + v28) = 0;
                v28 = v28 + 16;
            } while (v27 < *(int32_u *)v26);
        }
        *(uint32_u *)(v24 + 24) = 0;
    continue_1455ccd27:
        v9 = v9 + 1;
    } while (v9 != 6);
    return;
}
