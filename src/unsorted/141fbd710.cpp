#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbd710.h"
#include "unsorted/140b454a0.h"
#include "unsorted/141513d20.h"
#include "unsorted/14169c680.h"
#include "unsorted/1453d1b10.h"
#include "unsorted/145507240.h"

struct s_140b46080_32 *class_14630f7a0::vf7(void *a2)
{
    struct s_141fbd710_16 *v1;

    v1 = (struct s_141fbd710_16 *)sub_1453d1b10(a2);
    if (v1 == NULL || (void *)v1 == this) {
        return v1;
    }
    if (this->f0x20_16 != v1->f0x20_16 && this->f0x22_16 != 0) {
        sub_145507240(((void *)(this->f0x18_64)));
    }
    sub_14169c720(((struct s_140123730_33 *)(((char *)((void *)this)) + 24)), ((struct s_140040120_33 *)(((char *)((void *)v1)) + 24)));
    if (this->f0x30_16 != v1->f0x30_16 && this->f0x32_16 != 0) {
        sub_145507240(((void *)(this->f0x28_64)));
    }
    return ((struct s_140b46080_32 *)(sub_14169c720(((struct s_140123730_33 *)(((char *)((void *)this)) + 40)), ((struct s_140040120_33 *)(((char *)((void *)v1)) + 40)))));
}
