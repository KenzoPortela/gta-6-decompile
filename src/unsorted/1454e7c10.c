#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e7c10.h"
#include "unsorted/140323c20.h"
#include "unsorted/1410307e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f205e0.h"
#include "unsorted/144f54ee0.h"
#include "unsorted/145037ec0.h"

void sub_1454e7c10(uint64_t a1)
{
    void *v1;
    uint32_t v2;
    struct s_1454e7c10_33 *v3;

    if ((uint8_t)sub_144f205e0(a1) == 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648)) == 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if (sub_144e63d10(v2) == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 56);
    if (v3 != NULL && v3->f0x10_32 != 0 && v3->f0x156_8 == 1) {
        sub_1410307e0(v1, sub_145037f20(v2)); return;
    }
    return;
}
