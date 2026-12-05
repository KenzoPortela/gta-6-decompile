#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d23aa0.h"
#include "unsorted/142d239c0.h"

void class_14636e3e0::vf53(void *a2)
{
    void *v1;

    this->f0x10_32 = 3;
    v1 = ((char *)((void *)this)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)(a2)) + 1264);
    }
    return;
}
