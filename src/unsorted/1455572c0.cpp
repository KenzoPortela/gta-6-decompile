#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455572c0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1414aab90.h"
#include "unsorted/145c595c0.h"
#include "unsorted/14053a0f0.h"

void class_14630a370::vf3(void *a2)
{
    int32_t v1, v2, v7, v8, v41;
    uint32_t v3, v10, v32;
    struct s_1455572c0_32 *v4;
    void *v5, *v6, *v9, *v17, *v19, *v23, *v29, *v33, *v38, *v42, *v47;
    int16_t v11, v22, v28, v34, v37, v43, v46;
    uint64_t v12, v15, v16, v18, v21, v24, v25, v27, v30, v31, v36, v39, v40, v45, v48, v49;
    uint16_t v13;
    struct s_1455572c0_34 *v14, *v20, *v26, *v35, *v44;

    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_145c595c0(a2, ((struct s_145c595c0_2 *)(((char *)((void *)this)) + 1664)));
    v1 = this->f0x6ec_32;
    v2 = this->f0x6e8_32;
    if (v2 >= v1) {
        v3 = this->f0x6cc_32;
    } else {
        v4 = (struct s_1455572c0_32 *)this->f0xb8_64;
        v5 = (void *)this->f0x40_64;
        v6 = (void *)this->f0x6c0_64;
        v7 = this->f0x6cc_32;
        v8 = this->f0x6bc_32;
        v9 = (void *)this->f0x6d0_64;
        v10 = v2;
        do {
            v11 = *(uint16_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)v10 << 3)) + 206);
            v12 = (uint32_t)v11;
            if (v11 >= 0) {
                v13 = v4->f0x1ab8_16;
                if (v13 != 0) {
                    v14 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
                    v15 = 0;
                    v16 = (uint32_t)v11 >> 6 << 3;
                    do {
                        if (v12 != v15) {
                            v17 = (void *)v14->f0x1aa0_64;
                            v18 = (uint64_t)v17 + v12 * 544 + ((uint64_t)((uint32_t)v15 >> 6) << 3);
                            *(uint64_u *)v18 = *(uint64_u *)v18 | ((uint64_t)1 << (~(uint8_t)v15 & 0x3f));
                            v19 = ((char *)(v17)) + v16;
                            *(uint64_u *)v19 = *(uint64_u *)v19 | ((uint64_t)1 << (~(uint8_t)v11 & 0x3f));
                        }
                        v15 = v15 + 1;
                        v16 = v16 + 544;
                    } while (v13 != v15);
                }
            }
            if (v8 >= 1) {
                v20 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(((char *)(v6)) + (v21 << 1));
                    if (v11 != v22) {
                        v23 = (void *)v20->f0x1aa0_64;
                        v24 = (uint64_t)v23 + v12 * 544 + ((uint64_t)((uint32_t)v22 >> 6) << 3);
                        *(uint64_u *)v24 = *(uint64_u *)v24 & rol64(0xfffffffffffffffe, ~(uint8_t)v22 & 0x3f);
                        v25 = (uint64_t)(uint32_t)v22 * 544 + (uint64_t)v23 + ((uint64_t)((uint32_t)v11 >> 6) << 3);
                        *(uint64_u *)v25 = *(uint64_u *)v25 & rol64(0xfffffffffffffffe, ~(uint8_t)v11 & 0x3f);
                    }
                    v21 = v21 + 1;
                } while ((uint32_t)v8 != v21);
            }
            if (v7 < 1) goto continue_1455574ca;
            v26 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
            v27 = 0;
            do {
                v28 = *(uint16_u *)(((char *)(v9)) + (v27 << 1));
                if (v11 != v28) {
                    v29 = (void *)v26->f0x1aa0_64;
                    v30 = (uint64_t)v29 + v12 * 544 + ((uint64_t)((uint32_t)v28 >> 6) << 3);
                    *(uint64_u *)v30 = *(uint64_u *)v30 & rol64(0xfffffffffffffffe, ~(uint8_t)v28 & 0x3f);
                    v31 = (uint64_t)(uint32_t)v28 * 544 + (uint64_t)v29 + ((uint64_t)((uint32_t)v11 >> 6) << 3);
                    *(uint64_u *)v31 = *(uint64_u *)v31 & rol64(0xfffffffffffffffe, ~(uint8_t)v11 & 0x3f);
                }
                v27 = v27 + 1;
            } while ((uint32_t)v7 != v27);
        continue_1455574ca:
            v32 = v10 + 1;
            v10 = v32;
        } while (v10 != (uint32_t)v1);
        v3 = v7;
    }
    if ((int32_t)v3 >= 1) {
        v33 = (void *)this->f0x6d0_64;
        v34 = *(uint16_u *)(this->f0x6e0_64 + 206);
        v35 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
        v36 = 0;
        do {
            v37 = *(uint16_u *)(((char *)(v33)) + (v36 << 1));
            if (v34 != v37) {
                v38 = (void *)v35->f0x1aa0_64;
                v39 = (uint64_t)v38 + (uint64_t)(uint32_t)v34 * 544 + ((uint64_t)((uint32_t)v37 >> 6) << 3);
                *(uint64_u *)v39 = *(uint64_u *)v39 & rol64(0xfffffffffffffffe, ~(uint8_t)v37 & 0x3f);
                v40 = (uint64_t)(uint32_t)v37 * 544 + (uint64_t)v38 + ((uint64_t)((uint32_t)v34 >> 6) << 3);
                *(uint64_u *)v40 = *(uint64_u *)v40 & rol64(0xfffffffffffffffe, ~(uint8_t)v34 & 0x3f);
            }
            v36 = v36 + 1;
        } while (v3 != v36);
    }
    v41 = this->f0x6ac_32;
    if (v41 < 1) {
        return;
    }
    v42 = (void *)this->f0x6b0_64;
    v43 = *(uint16_u *)(this->f0x6d8_64 + 206);
    v44 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
    v45 = 0;
    do {
        v46 = *(uint16_u *)(((char *)(v42)) + (v45 << 1));
        if (v43 != v46) {
            v47 = (void *)v44->f0x1aa0_64;
            v48 = (uint64_t)v47 + (uint64_t)(uint32_t)v43 * 544 + ((uint64_t)((uint32_t)v46 >> 6) << 3);
            *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (~(uint8_t)v46 & 0x3f));
            v49 = (uint64_t)(uint32_t)v46 * 544 + (uint64_t)v47 + ((uint64_t)((uint32_t)v43 >> 6) << 3);
            *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (~(uint8_t)v43 & 0x3f));
        }
        v45 = v45 + 1;
    } while ((uint64_t)v41 != v45);
    return;
}
