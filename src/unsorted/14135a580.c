#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135a580.h"
#include "unsorted/140001000.h"
#include "unsorted/14030c090.h"
#include "unsorted/144fcdf80.h"

void *sub_14135a580(struct s_14135a580_0 *a1)
{
    int32_t v1;
    struct s_14135a580_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v9, v11, v12;
    void *v7, *v8;
    struct s_14135a580_33 *v10;

    v1 = a1->f0x1c98_32;
    if (v1 == 0) {
        return NULL;
    }
    if (v1 >= 1 && a1->f0x65_8 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = 0;
        do {
            v4 = *(uint32_u *)((void *)a1 + v3 + 5336);
            if (v4 == 0x1ffff) goto continue_14135a60c;
            v5 = v4 & 0x1ffff;
            v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v2->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_14135a60c;
            v7 = (void *)v2->f0x0_64;
            if (v7 != NULL) {
                v8 = v7 + v5 * v2->f0x8_32;
                if (sub_144fcdf80(v8) != 0) {
                    return v8;
                }
            }
        continue_14135a60c:
            v3 = v3 + 40;
        } while (((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 5) != v3);
    }
    v9 = a1->f0x14d8_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            return (void *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    return NULL;
}
