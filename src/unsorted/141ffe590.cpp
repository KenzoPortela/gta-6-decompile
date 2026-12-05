#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffe590.h"
#include "unsorted/140086830.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f0ea0.h"

int8_t class_14671d770::vf3(uint64_t a2, void *a3)
{
    uint32_t v1;
    uint8_t v2, v5, v8;
    void *v3;
    uint64_t v4, v7;
    struct s_1400f0ea0_0 *v6;
    uint8_t local_39;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        v5 = 1;
        do {
            v6 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v6 == NULL) goto continue_b5;
            local_39 = 0;
            v7 = sub_1400f0ea0(v6, a2, ((uint64_t)(&local_39)));
            v8 = local_39;
            if ((uint8_t)v7 != 0) {
                *(uint8_t *)a3 = v8;
                return 1;
            }
            v5 = v5 & v8;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
        v2 = v5 & 1;
    }
    *(uint8_t *)a3 = *(uint8_t *)a3 | v2;
    return 0;
}
