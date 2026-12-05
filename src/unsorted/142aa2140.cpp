#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa2140.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140321c30.h"
#include "unsorted/14034f950.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140a60570.h"
#include "unsorted/140e81040.h"
#include "unsorted/1416cf400.h"
#include "unsorted/142a8ffe0.h"
#include "unsorted/142a99240.h"
#include "unsorted/142aa1f50.h"
#include "unsorted/142aa2100.h"
#include "unsorted/142aa23a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e689a0.h"
#include "unsorted/1451dbdb0.h"

int8_t class_14631f2c0::vf4(struct s_140188290_32 *a2, struct s_142aa2140_2 *a3)
{
    struct s_140a60be0_0 *v1;
    uint64_t v2, v10, v12;
    struct s_142aa2140_32 *v3;
    struct s_142aa2140_33 *v4;
    uint32_t v5, v8;
    uint8_t v6;
    struct s_142aa2140_34 *v7;
    struct s_142aa2140_35 *v9;
    struct s_140e81040_0 *v11;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = (struct s_140a60be0_0 *)sub_142aa1f50(((void *)(a2->f0x38_64)), a2->f0x40_16, ((struct s_140001440_32 *)(a3->f0x10_64)));
    v2 = ((uint64_t)(sub_1416cf710(a2)));
    if (((v1 == NULL) | (v2 == 0)) != 0) {
        return 1;
    }
    if ((uint8_t)sub_142aa23a0(((void *)(a2->f0x38_64)), a2->f0x40_16, ((struct s_140001440_32 *)(a3->f0x10_64)), ((void *)(v2))) == 0) {
        return 1;
    }
    v3 = (struct s_142aa2140_32 *)sub_140a60af0(v1, 0);
    if (v3 == NULL) {
        return 1;
    }
    sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v2)), v1, 0, 0);
    this->f0x10_32 = 3;
    this->f0x1c_32 = 0x443b8000;
    this->f0x28_16 = 256;
    this->f0x2a_8 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_208)));
    v4 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    *(uint32_u *)&local_e8[16] = 0xd00f1941;
    if (v4 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = v4->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_208[56] = v5;
    v9 = (struct s_142aa2140_35 *)VCALL(v3, 9)(v3);
    if (v9 != NULL) {
        v10 = sub_142a94b70(((struct s_14034fa30_0 *)(v9->f0x20_64)));
        if ((uint8_t)sub_144e689a0((uint32_t)v10, 0x47c25eda) != 0) {
            *(uint32_u *)&local_e8[16] = 0x47c25eda;
            *(uint8_t *)&local_208[17] = 1;
        }
    }
    sub_1403da4b0(v3, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_208)));
    v11 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v11 != NULL) {
        sub_140e81040(v11);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v12 = *(uint64_u *)&local_208[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return 1;
}
