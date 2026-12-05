#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423c0cb0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401a0620.h"
#include "unsorted/140c192b0.h"
#include "unsorted/14100aec0.h"
#include "unsorted/14133bc10.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/141a616b0.h"
#include "unsorted/141bcef20.h"
#include "unsorted/141bceff0.h"
#include "unsorted/14225c6f0.h"
#include "unsorted/14237e3a0.h"
#include "unsorted/1423bfdd0.h"
#include "unsorted/144034a00.h"
#include "unsorted/1458b8960.h"

struct class_1461c9af0 *class_1461c9af0::ctor_2(void *a2, struct s_1400095e0_35 *a3)
{
    void *v1;
    uint64_t v2, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    struct s_1423c0cb0_32 *v3;
    struct s_1423c0cb0_33 *v5;
    struct s_1423c0cb0_34 *v7;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_3(8, a2, a3->f0x20_64);
    this->vt = ((struct class_1461c9af0_vtbl *)((void *)&g_1461c9af0));
    this->f0x10_64 = (uint64_t)&g_1461c9ba8;
    this->f0x78_64 = 0xd2ed599d00000000;
    v1 = ((char *)((void *)this)) + 88;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x80_64 = 0;
    v2 = *(uint64_u *)a2;
    local_24 = 0x2809b9b1;
    v3 = (struct s_1423c0cb0_32 *)sub_141bcef20(a3, &local_24, v2);
    if (v3 != NULL) {
        sub_140c1b970(v1, ((void *)(sub_14100b8b0(((void *)(v3->f0x10_64)), ((void *)(__noarg))))));
    }
    v4 = *(uint64_u *)a2;
    local_28 = 0x1c09989b;
    v5 = (struct s_1423c0cb0_33 *)sub_141bcef20(a3, &local_28, v4);
    if (v5 != NULL) {
        sub_140c1b970(((char *)((void *)this)) + 96, ((void *)(sub_14100b8b0(((void *)(v5->f0x10_64)), ((void *)(__noarg))))));
    }
    v6 = *(uint64_u *)a2;
    local_2c = 0x26e655d;
    v7 = (struct s_1423c0cb0_34 *)sub_141bcef20(a3, &local_2c, v6);
    if (v7 != NULL) {
        sub_140c1b970(((char *)((void *)this)) + 104, ((void *)(sub_14100b8b0(((void *)(v7->f0x10_64)), ((void *)(__noarg))))));
    }
    v8 = *(uint64_u *)a2;
    local_30 = 0xfe39c796;
    v9 = ((uint64_t)(sub_141bceff0(a3, &local_30, v8)));
    if (v9 != 0) {
        this->f0x70_32 = *(uint32_u *)v9;
    }
    v10 = *(uint64_u *)a2;
    local_34 = 0x1d4a74df;
    v11 = ((uint64_t)(sub_141bceff0(a3, &local_34, v10)));
    if (v11 != 0) {
        this->f0x74_32 = *(uint32_u *)v11;
    }
    v12 = *(uint64_u *)a2;
    local_38 = 0x4a34ceb3;
    v13 = ((uint64_t)(sub_141bceff0(a3, &local_38, v12)));
    if (v13 != 0) {
        this->f0x78_32 = *(uint32_u *)v13;
    }
    v14 = *(uint64_u *)a2;
    local_3c = 0x22637859;
    v15 = ((uint64_t)(sub_1423c0ef0(a3, &local_3c, v14)));
    if (v15 != 0) {
        this->f0x80_32 = *(uint32_u *)v15;
    }
    v16 = *(uint64_u *)a2;
    local_40 = 0x9f7f5cf6;
    v17 = ((uint64_t)(sub_1423bffa0(a3, &local_40, v16)));
    if (v17 != 0) {
        this->f0x84_8 = *(uint8_t *)v17;
    }
    v18 = *(uint64_u *)a2;
    local_44 = 0xd50adcbe;
    v19 = ((uint64_t)(sub_1423bffa0(a3, &local_44, v18)));
    if (v19 != 0 && *(uint8_t *)v19 == 1) {
        this->f0x7c_32 = 0x63a7b083;
    }
    v20 = *(uint64_u *)a2;
    local_48 = 0xd008137b;
    v21 = ((uint64_t)(sub_1423bffa0(a3, &local_48, v20)));
    if (v21 != 0) {
        this->f0x85_8 = *(uint8_t *)v21;
    }
    v22 = *(uint64_u *)a2;
    local_4c = 0x9c4cd67f;
    v23 = ((uint64_t)(sub_1423bffa0(a3, &local_4c, v22)));
    if (v23 != 0) {
        this->f0x86_8 = *(uint8_t *)v23;
    }
    v24 = *(uint64_u *)a2;
    local_50 = 0xaa8672f2;
    v25 = ((uint64_t)(sub_1423bffa0(a3, &local_50, v24)));
    if (v25 != 0) {
        this->f0x87_8 = *(uint8_t *)v25;
    }
    return this;
}

void *sub_1423c0ef0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_144034a00_0 *v3;
    uint8_t local_28[23];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e24db0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_144034a00_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(v1, a1);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            sub_144034bb0(v3, ((struct s_144034bb0_1 *)(local_28)), *(uint32_u *)a2);
            v4 = *(uint64_u *)local_28;
            v2 = (void *)(v4 == 0 ? v4 : (*(uint8_t *)&local_28[22] == 5 ? a3 + *(uint64_u *)&local_28[8] : 0));
        }
    }
    return v2;
}
