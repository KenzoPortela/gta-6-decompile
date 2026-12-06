#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488d0e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140c39770.h"
#include "unsorted/141788d70.h"
#include "unsorted/142440f40.h"

void class_1466841e0::vf22(struct s_14488d0e0_1 *a2)
{
    uint64_t r8;
    uint128_t v1;
    void *v2;

    ((struct class_146687200 *)((struct class_146687200 *)this))->vf22(__noarg, r8, (uint64_t)(&v1));
    this->f0x214_32 = 0;
    *(uint128_u *)((void *)this + 512) = v_eq32x4(v1, v1);
    this->f0x1f4_32 = 0;
    if (a2 != NULL && a2->f0x324_32 != -1) {
        sub_1424435b0();
        v2 = (void *)this + 320;
        this->f0x108_64 = 0;
        sub_1400fd6e0(v2);
        this->f0x134_32 = 0;
        sub_140522430(v2);
        this->f0x1f0_32 = a2->f0x32c_32;
    }
    return;
}
