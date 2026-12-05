#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da4020.h"
#include "unsorted/14048ec90.h"
#include "unsorted/144da40e0.h"
#include "unsorted/145647140.h"

void sub_144da4020(struct s_144da4020_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v5;
    uint8_t v3;
    void *v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_28 = rax;
    v1 = a1->f0x698_32;
    if (a1->f0x694_8 == 0) {
        a1->f0x690_32 = v1;
    }
    if (v1 == 0) {
        return;
    }
    if ((int32_t)a1->f0x770_32 >= 0) {
        sub_144da40d0(a1, v1);
    }
    __chkstk();
    v2 = (uint64_t)&local_28 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    v3 = a1->f0x76c_8;
    v4 = (void *)a1 + 104;
    v5 = 0;
    do {
        *(uint8_t *)(v4 - 85) = v3;
        *(ptr_u *)(v4 - 8) = a2;
        *(uint32_u *)v4 = 0;
        *(ptr_u *)(v2 + (v5 << 3)) = v4 - 96;
        v5 = v5 + 1;
        v4 = v4 + 104;
    } while (v1 != v5);
    sub_144da40e0(v2, v1);
    return;
}

void sub_144da40d0(struct s_144da40d0_0 *a1, uint32_t a2)
{
    a1->f0x770_32 = a1->f0x770_32 + a2;
    return;
}
