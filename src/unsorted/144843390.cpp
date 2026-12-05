#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144843390.h"
#include "unsorted/1401395a0.h"
#include "unsorted/144da31b0.h"

int32_t class_146681c30::vf18()
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144843400(this);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368))) == 0) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 528))) != 0);
        }
    }
    return v2;
}

void class_146681c30__vf23(void)
{
    return;
}

int32_t sub_144843400(struct class_146681c30 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    uint64_t local_18;

    local_18 = a1->f0x30_64;
    v1 = sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        local_18 = a1->f0x38_64;
        if (sub_144da31b0(((struct s_140837590_37 *)(&local_18))) == 0) {
            local_18 = a1->f0x40_64;
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144da31b0(((struct s_140837590_37 *)(&local_18))) != 0);
        }
    }
    return v2;
}
