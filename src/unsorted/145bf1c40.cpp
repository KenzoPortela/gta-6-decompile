#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf1c40.h"
#include "unsorted/140057650.h"
#include "unsorted/140118360.h"
#include "unsorted/141bd85d0.h"
#include "unsorted/141ded1f0.h"
#include "unsorted/144079f50.h"
#include "unsorted/144fc2180.h"

void class_1465a0ad0::vf1(uint64_t a2, struct class_14659e650 *a3)
{
    uint64_t v1, v2, v3;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PreSave",   &v1);
    sub_141bd85d0(((struct s_141bd85d0_0 *)(a3)), a2, (uint32_t)v1);
    sub_140118360(((struct class_146307100 *)(this)), ((void *)(a2)), a3);
    v2 = this->f0x28_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PostSave",   &v3);
    sub_141ded1f0(a3, a2, (uint32_t)v3, ((void *)(v2))); return;
}
