#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145836830.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1428a1360.h"
#include "unsorted/144d9a260.h"

void class_1462fa700::vf1()
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        this->f0x10_16 = 0;
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v4)) + 24)));
        sub_144d9c130(((uint64_t)(v4)));
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) break;
    }
    this->f0x10_16 = 0;
    return;
}
