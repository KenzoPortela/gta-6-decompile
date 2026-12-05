#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc3940.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/141110f60.h"
#include "unsorted/141110fc0.h"
#include "unsorted/1413f4d30.h"
#include "unsorted/1428552d0.h"
#include "unsorted/142ad7fd0.h"
#include "unsorted/144fcd1c0.h"

void class_1463254a0::vf1(uint64_t a2)
{
    uint16_t v1, v5, v10;
    void *v2, *v6, *v11;
    uint64_t v3, v7, v12;
    struct s_141110fc0_0 *v4;
    struct s_141fc3940_32 *v8;
    struct s_142858050_0 *v9;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = (struct s_141110fc0_0 *)sub_144fcd1c0(*(uint32_u *)(((char *)(v2)) + v3));
            if (v4 != NULL) {
                sub_141110fc0(v4, 0);
            }
            v3 = v3 + 4;
        } while ((uint32_t)v1 << 2 != v3);
    }
    v5 = this->f0x20_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x18_64;
        v7 = 0;
        do {
            v8 = (struct s_141fc3940_32 *)sub_144fcd1c0(*(uint32_u *)(((char *)(v6)) + v7));
            if (v8 == NULL) goto continue_b11;
            if (this->f0x50_8 == 1) {
                v9 = (struct s_142858050_0 *)v8->f0x180_64;
                if (v9 != NULL) {
                    sub_142858050(v9, 0);
                }
            }
            sub_141110fc0(v8, 1);
        continue_b11:
            v7 = v7 + 4;
        } while ((uint32_t)v5 << 2 != v7);
    }
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_142ad7fd0;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    local_58 = (uint64_t)this;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1413f4d30(this->f0x38_32, this->f0x3c_32, this->f0x30_16, ((void *)(a2)), ((uint64_t)(local_50)));
    v10 = this->f0x48_16;
    if (v10 != 0) {
        v11 = (void *)this->f0x40_64;
        v12 = 0;
        for (;;) {
            sub_141110f60(*(uint32_u *)(((char *)(v11)) + v12));
            v12 = v12 + 4;
            if ((uint32_t)v10 << 2 == v12) break;
        }
    }
    return;
}
