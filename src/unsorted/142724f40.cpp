#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142724f40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e1490.h"
#include "unsorted/140487980.h"
#include "unsorted/141f652b0.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458fb770.h"

struct class_1462e3f50 *class_1462e3f50::deleting_dtor(uint32_t a2)
{
    this->sub_142725140();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462e3f50::vf3(void *a2)
{
    struct s_142724f70_32 *v1;
    uint32_t v2, v8, v9, v14, v20;
    int16_t v3, v10, v15, v16, v21, v23;
    int32_t v4, v5;
    void *v6, *v7, *v17, *v22;
    uint64_t v11, v12, v18, v19, v24, v25;
    struct s_142724f70_36 *v13;

    v1 = ((struct s_142724f70_32 *)(*(ptr_u *)&g_1493f3628));
    v2 = v1->f0x6bc_32;
    if (v2 != -1) {
        v3 = *(uint16_u *)(*(uint64_u *)(v1->f0x40_64 + ((uint64_t)v2 << 3)) + 206);
        if (v3 >= 0) {
            v4 = this->f0x1134_32;
            v5 = this->f0x1138_32;
            if (v4 < v5) {
                v6 = (void *)this->f0x40_64;
                v7 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
                v8 = v4;
                do {
                    v9 = v8 + 1;
                    v10 = *(uint16_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)v8 << 3)) + 206);
                    v11 = (uint64_t)v7 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + (uint64_t)(uint32_t)v10 * 544;
                    *(uint64_u *)v11 = *(uint64_u *)v11 | ((uint64_t)1 << (~(uint8_t)v3 & 0x3f));
                    v12 = (uint64_t)(uint32_t)v3 * 544 + (uint64_t)v7 + ((uint64_t)((uint32_t)v10 >> 6) << 3);
                    *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << (~(uint8_t)v10 & 0x3f));
                    v8 = v9;
                } while ((uint32_t)v5 != v8);
            }
        }
    }
    v13 = ((struct s_142724f70_36 *)(*(ptr_u *)&g_1493f35d8));
    v14 = v13->f0x38e4_32;
    if (v14 != -1) {
        v15 = *(uint16_u *)(*(uint64_u *)(v13->f0x40_64 + ((uint64_t)v14 << 3)) + 206);
        if (v15 >= 0) {
            v16 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x113c_32 << 3)) + 206);
            v17 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
            v18 = (uint64_t)(uint32_t)v16 * 544 + (uint64_t)v17 + ((uint64_t)((uint32_t)(uint16_t)v15 >> 6) << 3);
            *(uint64_u *)v18 = *(uint64_u *)v18 | ((uint64_t)1 << (~(uint8_t)v15 & 0x3f));
            v19 = (int64_t)v15 * 544 + (uint64_t)v17 + ((uint64_t)((uint32_t)v16 >> 6) << 3);
            *(uint64_u *)v19 = *(uint64_u *)v19 | ((uint64_t)1 << (~(uint8_t)v16 & 0x3f));
        }
    }
    v20 = v13->f0x38e8_32;
    if (v20 != -1) {
        v21 = *(uint16_u *)(*(uint64_u *)(v13->f0x40_64 + ((uint64_t)v20 << 3)) + 206);
        if (v21 >= 0) {
            v22 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
            v23 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x1140_32 << 3)) + 206);
            v24 = (uint64_t)(uint32_t)v23 * 544 + (uint64_t)v22 + ((uint64_t)((uint32_t)(uint16_t)v21 >> 6) << 3);
            *(uint64_u *)v24 = *(uint64_u *)v24 | ((uint64_t)1 << (~(uint8_t)v21 & 0x3f));
            v25 = (int64_t)v21 * 544 + (uint64_t)v22 + ((uint64_t)((uint32_t)v23 >> 6) << 3);
            *(uint64_u *)v25 = *(uint64_u *)v25 | ((uint64_t)1 << (~(uint8_t)v23 & 0x3f));
        }
    }
    return;
}

void class_1462e3f50::sub_142725140()
{
    struct s_1458fb770_0 *v1;

    this->sub_142725250();
    v1 = (struct s_1458fb770_0 *)this->f0x1108_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 4328)));
    }
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 4136)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3944)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3752)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3560)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3368)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3176)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2984)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2792)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2600)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2408)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2216)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2024)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1832)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1640)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1448)));
    sub_141f652b0(((void *)(this->f0x588_64)), this->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor(); return;
}

void class_1462e3f50::sub_142725250()
{
    void *v1;
    struct class_146194cc0 *v2;

    if (this->f0x10f0_64 != 0) {
        v1 = ((char *)((void *)this)) + 4328;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}
