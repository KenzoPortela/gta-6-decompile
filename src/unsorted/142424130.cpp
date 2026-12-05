#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142424130.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/141900f90.h"
#include "unsorted/141acefe0.h"

void class_1461d26f0::vf33()
{
    struct s_142424130_33 *v1;
    uint64_t v2, v3, v4;
    struct s_142424130_34 *v5;

    v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1->f0xc_8 == 0) {
        return;
    }
    v2 = 16;
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = ((struct s_14003ef50_0 *)(*(ptr_u *)(this->f0x70_64 + v4)));
        if (*(uint8_t *)(((char *)((void *)v1)) + v2) != 0) {
            if (v5 != NULL) {
                sub_141acefe0(((struct class_146683730 *)(&g_14a9ecd60)), v5);
                *(uint64_u *)(this->f0x70_64 + v4) = 0;
            }
        } else if (v5 != NULL) {
            v5->f0x104_8 = v5->f0x104_8 & 0xfe;
        }
        v3 = v3 + 1;
        v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
        v2 = v2 + 12;
    } while (v3 < v1->f0xc_8);
    return;
}
