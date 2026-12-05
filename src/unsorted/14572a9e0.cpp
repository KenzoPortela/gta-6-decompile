#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572a9e0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1412c7810.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1453e5ef0.h"

__regs_t sub_14572a9e0(struct class_1466a7c90 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct class_1466c1590 *v3;

    if ((a1->f0x274_8 & 8) != 0) {
        v1 = (void *)a1->f0x20_64;
        v2 = a1->f0x68_32 == 0;
        if (((v1 == NULL) | v2) == 0) {
            return __tailcall(sub_1453e5ef0(v1, 0.0));
        }
        return __regs(  (rax & 0xffffffffffffff00) | v2,   xmm0);
    }
    v3 = (struct class_1466c1590 *)sub_14130ca10();
    if (v3 != NULL) {
        ((struct class_1466c1590 *)(v3))->ctor(0);
    }
    return __tailcall(sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v3)), 0));
}
