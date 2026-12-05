#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d7ac0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/142532f60.h"
#include "unsorted/144fde830.h"
#include "unsorted/145042d30.h"

int32_t sub_1440d7ac0(struct s_1440d7ac0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v5, v10, v13;
    void *v2, *v6, *v7;
    uint64_t v3, v8, v11, v12, v15;
    struct s_1440d7ac0_32 *v4;
    struct s_1440d7ac0_34 *v9;
    struct s_1440d7ac0_35 *v14;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (*(uint32_u *)(v4->f0xe0_64 + 272) == a3) {
                sub_1450436f0(v4, a2);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0x3c_32;
    if (v5 == 0) {
        return (uint64_t)v5;
    }
    v6 = (void *)a1->f0x40_64;
    v7 = v6;
    v8 = v5;
    do {
        v9 = *(ptr_u *)v7;
        v10 = v9->f0xf4_32;
        if (v10 == 0) goto continue_b13;
        v11 = 0;
        v12 = 68;
        v13 = v10;
        do {
            v14 = (struct s_1440d7ac0_35 *)sub_144fdebb0(v9->f0xe4_32, v9->f0xe8_64, (uint32_t)v11);
            if (v14 != NULL && v14->f0x110_32 == a3) {
                v15 = v9->f0xf8_64 + v12;
                *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfd) | (a2 << 1);
                v13 = v9->f0xf4_32;
            }
            v11 = v11 + 1;
            v8 = v13;
            v12 = v12 + 80;
        } while (v11 < v8);
    continue_b13:
        v7 = v7 + 8;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return v8;
}
