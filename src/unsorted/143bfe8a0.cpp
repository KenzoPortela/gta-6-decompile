#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfe8a0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/142dd28c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

void *class_146383b90::vf1(void *a2, struct s_1400704c0_1 *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    struct class_146600350 *v4;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 4;
    for (;;) {
        v4 = ((struct class_146600350 *)(*(ptr_u *)v2));
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, a3) != 0) break;
        if (v3 == 16) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    }
    v5 = *(ptr_u *)(((char *)(v2)) + 8);
    if (v5 != NULL) {
        VCALL(v5, 1)(v5);
        return a2;
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
