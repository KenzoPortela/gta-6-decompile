#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bcfa80.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1406b9120.h"
#include "unsorted/142efc350.h"
#include "unsorted/145bcfaf0.h"

void class_1463a2090::vf1(struct s_140163360_0 *a2)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = sub_1406b9120(a2, ((char *)((void *)this)) + 8, 0);
    v2 = (void *)this->f0x18_64;
    v3 = (uint32_t)sub_145bcfaf0(this->f0x10_32, v2, (uint32_t)v1);
    if (v3 != -1) {
        v4 = *(ptr_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 272 + ((v3 & 0xf) << 4) + 24);
        if (v4 != NULL) {
            VCALL(v4, 1)(v4, a2, (uint32_t)v1); return;
        }
    }
    return;
}
