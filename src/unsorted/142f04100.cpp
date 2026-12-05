#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f04100.h"
#include "unsorted/14080eda0.h"
#include "unsorted/142f04060.h"
#include "unsorted/144d9a260.h"

void *class_1463acf50::vf3(void *a2, struct s_142f04100_2 *a3)
{
    uint32_t v1, v2, v7, v10, v11;
    void *v3, *v5, *v9, *v12;
    uint64_t v4, v8, v13;
    struct s_142f04100_32 *v6;
    uint64_t local_48;

    if (a3->f0x128_64 == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x1c_32;
        if (v2 == 0) {
            v1 = this->f0x10_32;
            *(uint32_u *)a2 = v1;
            return a2;
        }
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (*(uint32_u *)v5 == 0) goto continue_b10;
            v6 = (struct s_142f04100_32 *)a3->f0x128_64;
            v7 = v6->f0xac_32;
            if (v7 != v6->f0xa8_32) {
                v8 = v7;
                v9 = (void *)v6->f0xb0_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
                v11 = v6->f0xac_32;
                if (v11 != 0) {
                    v12 = (void *)v6->f0xb0_64;
                    local_48 = (uint64_t)v9;
                    memcpy(v9, v12, (uint64_t)v11 << 2);
                }
                v13 = v6->f0xb0_64;
                if (v13 != 0) {
                    local_48 = (uint64_t)v9;
                    sub_144d9c130(v13);
                }
                v6->f0xb0_64 = (uint64_t)v9;
                v6->f0xa8_32 = v10;
                v8 = v6->f0xac_32;
            }
            v6->f0xac_32 = v8 + 1;
            *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = *(uint32_u *)v5;
        continue_b10:
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
        v1 = this->f0x10_32;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
