#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559da00.h"
#include "unsorted/1400093e0.h"
#include "unsorted/140075a70.h"
#include "unsorted/144db8ed0.h"

int8_t class_14667aca0::vf2()
{
    struct s_14559da00_32 *v1;
    struct s_14559da00_33 *v2, *v5;
    uint64_t v3, v7, v8, v12;
    void *v4, *v11, *v13;
    uint32_t v6, v10;
    uint16_t v9;

    v1 = (struct s_14559da00_32 *)this->f0x8_64;
    v2 = ((struct s_14559da00_33 *)(*(ptr_u *)this->f0x30_64));
    for (v3 = 0; v2 != NULL; v3 = (uint32_t)v3 + v2->f0x30_32, v2 = ((struct s_14559da00_33 *)(v2->f0x50_64))) {
    }
    v4 = (void *)sub_144db97c0(v1, v3, 1);
    v5 = ((struct s_14559da00_33 *)(*(ptr_u *)this->f0x30_64));
    for (; v5 != NULL; v5 = ((struct s_14559da00_33 *)(v5->f0x50_64))) {
        v6 = v5->f0x30_32;
        if (v6 == 0) continue;
        v7 = 0;
        do {
            v8 = v5->f0x0_64 + v7;
            v9 = *(uint16_u *)(v8 + 8);
            v10 = v1->f0x30_32;
            v11 = (void *)v1->f0x0_64;
            v12 = *(uint64_u *)v8;
            v7 = v7 + 12;
            v1->f0x30_32 = v10 + 1;
            v13 = ((char *)(v11)) + (uint64_t)v10 * 12;
            *(uint64_u *)v13 = v12;
            *(uint16_u *)(((char *)(v13)) + 8) = v9;
        } while (((uint64_t)v6 << 2) + ((uint64_t)v6 << 3) != v7);
    }
    sub_144db9ca0(v1);
    sub_144db9100(v1);
    sub_144db96e0(v1);
    sub_144db90a0(v1, v4);
    return 1;
}
