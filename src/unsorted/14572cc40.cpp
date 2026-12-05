#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572cc40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/141079dd0.h"
#include "unsorted/1454f1130.h"

void class_14647fc90::vf16(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    ((struct class_14647fac0 *)((struct class_14647fac0 *)this))->vf16(a2);
    v1 = this->f0xfc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x100_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 16)(v4, a2);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
