#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145948f90.h"
#include "unsorted/14110cfb0.h"
#include "unsorted/141c71450.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144f86e10.h"
#include "unsorted/1453758b0.h"

void class_14662bde0::vf29()
{
    void *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v14;
    uint32_t v3, v5, v7, v9, v11, v13;
    uint32_t local_4c;
    uint8_t local_48[17];
    uint32_t local_2c;

    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 16))), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 240)), local_2c);
    v1 = ((char *)((void *)this)) + 104;
    v2 = this->f0x48_64 + 30;
    *(uint16_u *)v2 = *(uint16_u *)v2 | 0x200;
    this->f0x130_64 = 0;
    local_4c = 0;
    sub_141c71450(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v3 = *(uint32_u *)&local_48[12];
        v4 = ((v3 & 0xf) << 9) + ((uint64_t)(v3 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 32) = 6;
    }
    local_4c = 1;
    sub_141c71450(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v5 = *(uint32_u *)&local_48[12];
        v6 = ((v5 & 0xf) << 9) + ((uint64_t)(v5 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v6 + 16) = 1;
        *(uint64_u *)(v6 + 32) = 6;
    }
    local_4c = 2;
    sub_141c71450(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v7 = *(uint32_u *)&local_48[12];
        v8 = ((v7 & 0xf) << 9) + ((uint64_t)(v7 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v8 + 16) = 2;
        *(uint64_u *)(v8 + 32) = 6;
    }
    local_4c = 3;
    sub_141c71450(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v9 = *(uint32_u *)&local_48[12];
        v10 = ((v9 & 0xf) << 9) + ((uint64_t)(v9 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v10 + 16) = 3;
        *(uint64_u *)(v10 + 32) = 6;
    }
    local_4c = 4;
    sub_141c71450(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v11 = *(uint32_u *)&local_48[12];
        v12 = ((v11 & 0xf) << 9) + ((uint64_t)(v11 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v12 + 16) = 4;
        *(uint64_u *)(v12 + 32) = 6;
    }
    local_4c = 5;
    sub_141c71450(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v13 = *(uint32_u *)&local_48[12];
        v14 = ((v13 & 0xf) << 9) + ((uint64_t)(v13 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v14 + 16) = 5;
        *(uint64_u *)(v14 + 32) = 6;
    }
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 144)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 160)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 176)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 192)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 208)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 224)), 0.005f, 0); return;
}
