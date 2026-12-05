#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a86e20.h"
#include "unsorted/140001000.h"
#include "unsorted/140af8330.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/141d0b750.h"

void sub_145a86e20(struct class_1463bf710 *a1)
{
    uint32_t v1, v3, v7, v8, v9, v10;
    uint64_t v2, v4, v5;
    struct s_145a86e20_32 *v6;
    uint32_t local_44;

    v1 = a1->f0x158_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)((void *)a1 + v2 + 348);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                if ((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0) {
                    v5 = (uint32_t)v4 * v6->f0x8_32 + v6->f0x0_64;
                } else {
                    v5 = 0;
                }
            }
        }
        sub_140dcf0a0(&local_44, v5, a1->f0x10_64);
        v9 = local_44;
        if (v9 == 0) goto continue_b10;
        if ((uint8_t)sub_141d0b750(a1, v9) == 0) {
            v10 = a1->f0x16c_32;
            a1->f0x16c_32 = v10 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v10 << 2) + 368) = v9;
        }
    continue_b10:
        v2 = v2 + 4;
    } while ((uint64_t)v1 << 2 != v2);
    return;
}
