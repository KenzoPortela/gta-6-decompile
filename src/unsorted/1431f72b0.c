#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f72b0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140a00460.h"
#include "unsorted/140fc8b30.h"

uint64_t sub_1431f72b0(struct s_1431f72b0_0 *a1, uint32_t a2)
{
    struct s_1431f72b0_32 *v1;
    uint64_t v2, v6, v9, v13;
    uint8_t v3, v4, v11;
    void *v5, *v7, *v12, *v14;
    uint32_t v8;
    struct s_1431f72b0_33 *v10;

    v1 = (struct s_1431f72b0_32 *)a1->f0x6b0_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x102_8;
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (void *)v1->f0xe8_64;
            v6 = 0;
            v2 = 0;
            v3 = 0;
            do {
                v7 = v5 + v6;
                if (*(uint32_u *)(v7 + 8) == a2) {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | *(uint8_t *)(v7 + 13));
                    v3 = v3 | *(uint8_t *)(v7 + 14);
                }
                v6 = v6 + 16;
            } while ((uint32_t)v4 << 4 != v6);
        }
    }
    v8 = a1->f0x414c_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)((void *)a1 + 9760 + v9 * 184 + 8);
            if (v10 == NULL) goto continue_b16;
            v11 = v10->f0x102_8;
            if (v11 == 0) goto continue_b16;
            v12 = (void *)v10->f0xe8_64;
            v13 = 0;
            do {
                v14 = v12 + v13;
                if (*(uint32_u *)(v14 + 8) == a2) {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | *(uint8_t *)(v14 + 13));
                    v3 = v3 | *(uint8_t *)(v14 + 14);
                }
                v13 = v13 + 16;
            } while ((uint32_t)v11 << 4 != v13);
        continue_b16:
            v9 = v9 + 1;
        } while (v9 != v8);
    }
    if (((uint8_t)v2 & 1) != 0) {
        sub_140a00ca0(a1);
    }
    if ((v3 & 1) == 0) {
        return   v2;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140fc8c50)(a1);
}
