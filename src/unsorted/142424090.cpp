#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142424090.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/1406e17b0.h"
#include "unsorted/141900f90.h"
#include "unsorted/141a486c0.h"
#include "unsorted/144da3250.h"

void class_1461d26f0::vf31()
{
    struct s_142424090_33 *v1;
    uint64_t v2, v3, v5, v8;
    void *v4;
    struct s_142424090_34 *v6;
    uint32_t v7;

    v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1->f0xc_8 == 0) {
        return;
    }
    v2 = 20;
    v3 = 0;
    do {
        v4 = ((char *)((void *)v1)) + v2;
        v5 = v3 << 3;
        v6 = ((struct s_1406e18e0_32 *)(*(ptr_u *)(this->f0x70_64 + v5)));
        if (*(uint8_t *)(((char *)(v4)) - 4) != 0) {
            if (v6 == NULL) {
                v7 = *(uint32_u *)v4;
                v8 = ((uint64_t)(sub_141a486c0(((struct class_146683730 *)(&g_14a9ecd60)), ((struct s_1400016d0_33 *)(sub_144da3250(((struct class_1465fb480 *)(this->f0x40_64))))), v7, 1, 0)));
                *(uint64_u *)(this->f0x70_64 + v5) = v8;
            }
        } else if (v6 != NULL) {
            v6->f0x104_8 = v6->f0x104_8 | 1;
        }
        v3 = v3 + 1;
        v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
        v2 = v2 + 12;
    } while (v3 < v1->f0xc_8);
    return;
}
