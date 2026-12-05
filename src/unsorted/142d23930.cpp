#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d23930.h"
#include "unsorted/14021ecb0.h"
#include "unsorted/142d23840.h"

void class_14636e620::vf53(struct s_14021ecb0_34 *a2)
{
    void *v1;

    this->f0x10_32 = 3;
    v1 = ((char *)((void *)this)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        if (a2->f0x553_8 == 0) {
            this->f0x10_32 = 0;
            return;
        }
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 1088);
    }
    return;
}
