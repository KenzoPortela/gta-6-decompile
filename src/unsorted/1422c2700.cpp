#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422c2700.h"
#include "unsorted/140669c40.h"
#include "unsorted/1422c2670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"
#include "unsorted/1458fb770.h"

void class_1461a1a58::vf0(uint32_t a2)
{
    void *v1;
    struct s_1458fb770_0 *v2;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461a16d0;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461a1a28;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461a1a38;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461a1a48;
    this->vt = ((struct class_1461a1a58_vtbl *)((void *)&g_1461a1a58));
    this->f0x8_64 = (uint64_t)&g_1461a1a68;
    v2 = (struct s_1458fb770_0 *)this->f0x1c0_64;
    if (v2 != NULL) {
        sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 416)));
    }
    ((struct class_146310470 *)((struct class_146310470 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
