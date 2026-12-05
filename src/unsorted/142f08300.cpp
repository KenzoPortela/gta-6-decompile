#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f08300.h"
#include "unsorted/142f04300.h"
#include "unsorted/142f08130.h"
#include "unsorted/142f08200.h"

int8_t class_1463acbc0::vf4()
{
    struct s_142f08300_32 *v1;
    uint32_t v2, v3, v7, v9, v12;
    struct s_142f08300_33 *v4, *v6;
    void *v5, *v8, *v10;
    uint64_t v11;

    v1 = (struct s_142f08300_32 *)sub_142f04fe0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_142f08300_33 *)v1->f0x98_64;
    v5 = (void *)this->f0x20_64;
    v6 = v4;
    do {
        v7 = v6->f0x24_32;
        v8 = v5;
        do {
            if (v7 != *(uint32_u *)v8) goto continue_142f0837c;
            v9 = v6->f0x4_32;
            if (v9 == 0) goto continue_142f0837c;
            v10 = (void *)v6->f0x8_64;
            v11 = 0;
            do {
                v12 = *(uint32_u *)(((char *)(v10)) + v11);
                if (v12 == 0xe80a86f4 || v12 == 0x589cbab2) {
                    return 1;
                }
                v11 = v11 + 4;
            } while ((uint64_t)v9 << 2 != v11);
        continue_142f0837c:
            v8 = ((char *)(v8)) + 4;
        } while ((uint64_t)v8 != (uint64_t)v5 + ((uint64_t)v3 << 2));
        v6 = ((struct s_142f08130_33 *)(((char *)((void *)v6)) + 40));
    } while ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v2 * 40);
    return 0;
}
