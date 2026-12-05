#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143649e90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/143649e30.h"

void *class_14647d2c0::vf4(void *a2, struct s_1400095e0_35 *a3)
{
    uint32_t v1, v5;
    struct s_143649e90_32 *v2;
    void *v3, *v4, *v6, *v8;
    uint64_t v7;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        v2 = ((struct s_1401808c0_33 *)(((char *)((void *)this)) + 24));
        *(uint32_u *)a2 = v2->f0x0_32;
        return a2;
    }
    v3 = (void *)this->f0x28_64;
    v4 = v3;
    do {
        v2 = ((struct s_1401808c0_33 *)(*(ptr_u *)v4));
        if (v2 == NULL || v2->f0x0_32 == 0) goto continue_b10;
        v5 = v2->f0xc_32;
        if (v5 == 0) {
            *(uint32_u *)a2 = v2->f0x0_32;
            return a2;
        }
        v6 = (void *)v2->f0x10_64;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(((char *)(v6)) + v7);
            if (v8 != NULL) {
                if ((uint8_t)VCALL(v8, 4)(v8, a3->f0x20_64)   == 0) break;
            }
            v7 = v7 + 8;
            if ((uint64_t)v5 << 3 == v7) {
                *(uint32_u *)a2 = v2->f0x0_32;
                return a2;
            }
        }
    continue_b10:
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v1 << 3));
    v2 = ((struct s_1401808c0_33 *)(((char *)((void *)this)) + 24));
    *(uint32_u *)a2 = v2->f0x0_32;
    return a2;
}
