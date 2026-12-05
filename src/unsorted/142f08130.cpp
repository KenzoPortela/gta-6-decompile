#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f08130.h"
#include "unsorted/142f04300.h"
#include "unsorted/142f08050.h"

int8_t class_1463acc20::vf4()
{
    struct s_142f08130_32 *v1;
    uint32_t v2, v3, v4, v9, v11, v14;
    struct s_142f08130_33 *v5, *v8;
    void *v6, *v7, *v10, *v12, *v13;
    uint64_t v15;

    v1 = (struct s_142f08130_32 *)sub_142f04fe0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x1c_32;
    v4 = this->f0x2c_32;
    if (((v4 == 0) | (v3 == 0)) != 0) {
        return 0;
    }
    v5 = (struct s_142f08130_33 *)v1->f0x98_64;
    v6 = (void *)this->f0x20_64;
    v7 = (void *)this->f0x30_64;
    v8 = v5;
    do {
        v9 = v8->f0x24_32;
        v10 = v6;
        do {
            if (v9 != *(uint32_u *)v10) goto continue_142f081dd;
            v11 = v8->f0x4_32;
            if (v11 == 0) goto continue_142f081dd;
            v12 = (void *)v8->f0x8_64;
            v13 = v7;
            do {
                v14 = *(uint32_u *)v13;
                v15 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v12)) + v15) == v14) {
                        return 1;
                    }
                    v15 = v15 + 4;
                } while ((uint64_t)v11 << 2 != v15);
                v13 = ((char *)(v13)) + 4;
            } while ((uint64_t)v13 != (uint64_t)v7 + ((uint64_t)v4 << 2));
        continue_142f081dd:
            v10 = ((char *)(v10)) + 4;
        } while ((uint64_t)v10 != (uint64_t)v6 + ((uint64_t)v3 << 2));
        v8 = ((struct s_142f08130_33 *)(((char *)((void *)v8)) + 40));
    } while ((uint64_t)v8 != (uint64_t)v5 + (uint64_t)v2 * 40);
    return 0;
}
