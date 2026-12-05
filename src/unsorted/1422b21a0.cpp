#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b21a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140148d10.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140638690.h"
#include "unsorted/140936a60.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/1412d6dd0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141c86590.h"
#include "unsorted/141e20720.h"
#include "unsorted/1422b2140.h"
#include "unsorted/1422b2610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f97130.h"
#include "unsorted/145882290.h"
#include "unsorted/145953540.h"
#include "unsorted/1459a9cc0.h"

void class_14619be70::vf17()
{
    struct s_1422b21a0_32 *v1;
    struct s_1422b21a0_33 *v2, *v4;
    uint64_t v3;
    uint8_t local_39[1];
    uint8_t local_38[32];

    *(ptr_u *)local_38 = local_39;
    *(ptr_u *)&local_38[8] = (void *)sub_1412d6dd0;
    *(ptr_u *)&local_38[16] = (void *)sub_145955790;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = (struct s_1422b21a0_32 *)sub_141c86590(local_38, 0x9c13862e, 0);
    v2 = (struct s_1422b21a0_33 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    v4 = (struct s_1422b21a0_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1422b2280;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    this->sub_1422b2290(0, v1);
    this->sub_1422b2290(1, v1);
    return;
}

int8_t sub_1422b2280(void)
{
    return *(uint64_u *)&g_147bc7e60 != 0;
}

void class_14619be70::sub_1422b2290(uint32_t a2, void *a3)
{
    void *v1, *v2, *v4, *v13, *v15, *v27, *v29;
    uint64_t v3, v7, v9, v14, v16, v17, v19, v21, v23, v28;
    struct s_1422b2290_32 *v5;
    struct s_1422b2290_33 *v6, *v8;
    struct s_1422b2290_34 *v10;
    struct s_1422b2290_36 *v11;
    uint16_t v12, v26;
    uint32_t v18;
    struct s_1422b2290_38 *v20, *v22;
    struct s_1422b2290_39 *v24;
    struct s_1422b2290_41 *v25;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    local_a0 = (uint64_t)a3;
    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 192;
    v2 = ((char *)(v1)) + 1496;
    v3 = *(uint64_u *)v2;
    v4 = (void *)(((uint64_t)v1 + 1447) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
    }
    *(ptr_u *)(((char *)(v1)) + 1480) = (void *)sub_140936a60;
    *(ptr_u *)(((char *)(v1)) + 1488) = (void *)sub_1413b41f0;
    *(ptr_u *)v2 = (void *)sub_140004380;
    *(uint32_u *)local_90 = a2;
    *(ptr_u *)&local_90[8] = ((char *)(v1)) + 1432;
    *(ptr_u *)local_60 = local_90;
    *(ptr_u *)&local_60[8] = (void *)sub_1409f5a40;
    *(ptr_u *)&local_60[16] = (void *)sub_1459aa0d0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v5 = (struct s_1422b2290_32 *)sub_141c86590(local_60, 0x559c24d4, 0);
    v6 = (struct s_1422b2290_33 *)v5->f0xe8_64;
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v6)));
    }
    v8 = (struct s_1422b2290_33 *)sub_144f97130(104);
    if (v8 != NULL) {
        v9 = ((uint64_t)v8 + 15) & 0xfffffffffffffff0;
        if (v9 != 0) {
            *(uint32_u *)v9 = a2;
        }
        v8->f0x50_64 = (uint64_t)sub_1422b2610;
        v8->f0x58_64 = (uint64_t)sub_1413b41f0;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    v5->f0xe8_64 = (uint64_t)v8;
    local_a4 = a2;
    local_98 = (uint64_t)v5;
    v10 = ((struct s_1422b2290_34 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v11 = (struct s_1422b2290_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v10->f0x80_64 + 32))), v10->f0x88_32);
    v12 = v11->f0xf08_16;
    v13 = (void *)v11->f0xf00_64;
    if (v12 != v11->f0xf0a_16) {
        v14 = v12;
        v15 = v13;
    } else {
        v15 = (void *)sub_144d9c140(8, ((uint64_t)v12 << 3) + 32);
        if (v12 != 0) {
            memcpy(v15, v13, (uint32_t)v12 << 3);
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        v11->f0xf0a_16 = v12 + 4;
        v11->f0xf00_64 = (uint64_t)v15;
        v14 = v11->f0xf08_16;
    }
    v16 = local_a0;
    v17 = local_98;
    v11->f0xf08_16 = v14 + 1;
    v18 = local_a4;
    *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 3)) = v16;
    v10->f0xf6_8 = 1;
    *(ptr_u *)(((char *)(v1)) + 1600) = this;
    *(uint64_u *)(((char *)(v1)) + 1608) = v17;
    *(ptr_u *)local_80 = local_90;
    *(ptr_u *)&local_80[8] = (void *)sub_140638690;
    *(ptr_u *)&local_80[16] = (void *)sub_145882290;
    *(uint32_u *)local_90 = v18;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v19 = ((uint64_t)(sub_141c86590(local_80, 0xf95fc118, 0) + 232));
    v20 = ((struct s_141e20720_36 *)(*(ptr_u *)v19));
    if (v20 != NULL) {
        v21 = v20->f0x60_64;
        if (v21 != 0) {
            ((fn_t)v21)(((uint64_t)v20 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v20)));
    }
    v22 = (struct s_1422b2290_38 *)sub_144f97130(104);
    if (v22 != NULL) {
        v23 = ((uint64_t)v22 + 15) & 0xfffffffffffffff0;
        if (v23 != 0) {
            *(uint32_u *)v23 = v18;
        }
        v22->f0x50_64 = (uint64_t)sub_1422b2610;
        v22->f0x58_64 = (uint64_t)sub_1413b41f0;
        v22->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v19 = v22;
    v24 = ((struct s_1422b2290_39 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v25 = (struct s_1422b2290_41 *)sub_144f2e340(((void *)(*(uint64_u *)(v24->f0x80_64 + 32))), v24->f0x88_32);
    v26 = v25->f0xf08_16;
    v27 = (void *)v25->f0xf00_64;
    if (v26 != v25->f0xf0a_16) {
        v28 = v26;
        v29 = v27;
    } else {
        v29 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + 32);
        if (v26 != 0) {
            memcpy(v29, v27, (uint32_t)v26 << 3);
        }
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
        v25->f0xf0a_16 = v26 + 4;
        v25->f0xf00_64 = (uint64_t)v29;
        v28 = v25->f0xf08_16;
    }
    v25->f0xf08_16 = v28 + 1;
    *(uint64_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v28 << 3)) = v17;
    v24->f0xf6_8 = 1;
    return;
}
