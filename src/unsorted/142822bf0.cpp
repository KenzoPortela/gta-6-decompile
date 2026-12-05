#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142822bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140096e60.h"
#include "unsorted/14025cec0.h"
#include "unsorted/14092e9a0.h"
#include "unsorted/1413e8710.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145338810.h"

struct class_146625d80 *class_146625d80::ctor(uint32_t a2)
{
    void *v1, *v3, *v5;
    struct s_142822bf0_32 *v2;
    struct s_145224ba0_1 *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146625d80_vtbl *)((void *)&g_146625d80));
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    this->f0x60_32 = a2;
    this->f0x68_32 = 0;
    v2 = (struct s_142822bf0_32 *)sub_14092ea70(a2);
    if (v2 == NULL) {
        return this;
    }
    v3 = (void *)v2->f0xb0_64;
    v4 = (struct s_145224ba0_1 *)VCALL(v3, 23)(v3);
    if (v4 == NULL) {
        local_38 = 0;
        v5 = (void *)v2->f0xb0_64;
        if ((uint8_t)VCALL(v5, 5)(v5, &local_38)   != 0) {
            local_28 = local_38;
            sub_145338810(((struct s_1401013c0_1 *)(v1)), &local_28);
        }
    } else {
        sub_145224ba0(((struct s_1401013c0_1 *)(v1)), v4, 0);
    }
    return this;
}
