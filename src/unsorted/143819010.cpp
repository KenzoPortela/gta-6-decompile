#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143819010.h"
#include "unsorted/140019da0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/14082c960.h"
#include "unsorted/144e68150.h"

void class_146505540::sub_143819010(uint32_t a2, uint32_t a3)
{
    struct class_146505540 *self = this;
    struct s_143819010_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_143819010_33 *v6;
    uint32_t local_3c;

    v1 = (struct s_143819010_32 *)sub_144e68150(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)self = v2;
        return;
    }
    v3 = v1->f0x304_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)self = v2;
        return;
    }
    v4 = (void *)v1->f0x308_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_143819010_33 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        sub_140019da0(*(uint32_u *)(v6->f0x10_64 + 12), &local_3c);
        if (local_3c == a3) break;
        v5 = v5 + 8;
        if ((uint64_t)v3 << 3 == v5) {
            v2 = 0;
            *(uint32_u *)self = v2;
            return;
        }
    }
    v2 = v6->f0x20_32;
    *(uint32_u *)self = v2;
    return;
}
