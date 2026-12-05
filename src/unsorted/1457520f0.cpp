#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457520f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140333c90.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1413329e0.h"
#include "unsorted/141332f10.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457d1ec0.h"

void class_1462b0640::vf7()
{
    int32_t v1;
    int64_t v2, v3;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x465c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 0x3f54) << 4) + 8) == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 1234, 0xe8ae0e7c);
            }
            v2 = v2 + 1;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            v3 = (int32_t)this->f0x465c_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        } while (v2 < v3);
    }
    sub_1413329e0(this);
    v4 = ((char *)((void *)this)) + 0x8cd8;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    sub_141332f10(((struct class_1462b0690 *)(this)), ((struct s_141332f10_1 *)(((char *)((void *)this)) + 0x4678)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}
