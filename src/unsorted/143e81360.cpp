#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e81360.h"
#include "unsorted/1404ab570.h"

void class_14655cec0::vf3(void *a2)
{
    struct s_143e81360_32 *v1;
    void *v2, *v5, *v12, *v17, *v29, *v31, *v33, *v34, *v35;
    int16_t v3, v4, v14, v22, v25, v28;
    uint64_t v6, v7, v8, v9, v10, v11, v13, v15, v16, v18, v19, v26, v27, v30, v32;
    int32_t v20, v21;
    uint32_t v23, v24;

    v1 = (struct s_143e81360_32 *)this->f0x440_64;
    v2 = (void *)this->f0x40_64;
    v3 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)this->f0x7e8_32 << 3)) + 206);
    v4 = *(uint16_u *)(*(uint64_u *)(v1->f0xd0_64 + 240) + 206);
    v5 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v6 = (uint64_t)1 << (~(uint8_t)v3 & 0x3f);
    v7 = (uint64_t)(uint32_t)v3 * 544 + (uint64_t)v5;
    v8 = (uint32_t)v4 >> 6 << 3;
    v9 = (uint64_t)1 << (~(uint8_t)v4 & 0x3f);
    v10 = (uint64_t)(uint32_t)v4 * 544 + (uint64_t)v5;
    v11 = (uint64_t)((uint32_t)v3 >> 6) << 3;
    v12 = (void *)(v10 + v11);
    *(uint64_u *)v12 = *(uint64_u *)v12 | v6;
    v13 = v8 + v7;
    *(uint64_u *)v13 = *(uint64_u *)v13 | v9;
    v14 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)this->f0x7ec_32 << 3)) + 206);
    v15 = (uint64_t)1 << (~(uint8_t)v14 & 0x3f);
    v16 = (uint64_t)((uint32_t)v14 >> 6) << 3;
    v17 = (void *)(v10 + v16);
    *(uint64_u *)v17 = *(uint64_u *)v17 | v15;
    v18 = (uint64_t)(uint32_t)v14 * 544 + (uint64_t)v5;
    v19 = v8 + v18;
    *(uint64_u *)v19 = *(uint64_u *)v19 | v9;
    v20 = this->f0x7f4_32;
    v21 = this->f0x7f8_32;
    if (v20 <= v21) {
        v22 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)this->f0x7fc_32 << 3)) + 206);
        v23 = v20;
        do {
            v24 = v23 + 1;
            v25 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v23 << 3)) + 206);
            v26 = (uint64_t)v5 + ((uint64_t)((uint32_t)v22 >> 6) << 3) + (uint64_t)(uint32_t)v25 * 544;
            *(uint64_u *)v26 = *(uint64_u *)v26 & rol64(0xfffffffffffffffe, ~(uint8_t)v22 & 0x3f);
            v27 = (uint64_t)(uint32_t)v22 * 544 + (uint64_t)v5 + ((uint64_t)((uint32_t)v25 >> 6) << 3);
            *(uint64_u *)v27 = *(uint64_u *)v27 & rol64(0xfffffffffffffffe, ~(uint8_t)v25 & 0x3f);
            v23 = v24;
        } while ((uint32_t)(v21 + 1) != v23);
    }
    v28 = *(uint16_u *)(*(uint64_u *)(v1->f0x10_64 + 240) + 206);
    v29 = ((char *)(v5)) + (uint64_t)(uint32_t)v28 * 544;
    v30 = (uint32_t)v28 >> 6 << 3;
    v31 = ((char *)(v29)) + v16;
    *(uint64_u *)v31 = *(uint64_u *)v31 | v15;
    v32 = (uint64_t)1 << (~(uint8_t)v28 & 0x3f);
    v33 = (void *)(v18 + v30);
    *(uint64_u *)v33 = *(uint64_u *)v33 | v32;
    v34 = ((char *)(v29)) + v11;
    *(uint64_u *)v34 = *(uint64_u *)v34 | v6;
    v35 = (void *)(v7 + v30);
    *(uint64_u *)v35 = *(uint64_u *)v35 | v32;
    return;
}
