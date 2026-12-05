#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364ef70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14364ef00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void class_14647c210::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364ef70_32 *v1;
    uint64_t v2, v5, v7;
    uint32_t v3, v4, v6;

    v1 = (struct s_14364ef70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    if (this->f0x10_32 == 0 && this->f0x14_32 == 0 && this->f0x18_32 == 0) {
        return;
    }
    v3 = -(uint32_t)this->f0x1c_8;
    v4 = 0;
    do {
        v5 = (uint64_t)(v4 >> 5) << 2;
        if ((*(uint32_u *)(((char *)((void *)this)) + v5 + 16) >> (v4 & 0x1f)) & 1) {
            v6 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            v7 = v2 + v5 + 364;
            *(uint32_u *)v7 = (v6 & v3) | (~v6 & *(uint32_u *)v7);
        }
        v4 = v4 + 1;
    } while (v4 != 96);
    return;
}
