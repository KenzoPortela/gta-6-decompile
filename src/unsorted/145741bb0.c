#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145741bb0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/14042de80.h"
#include "unsorted/140486050.h"
#include "unsorted/1411d9b30.h"
#include "unsorted/144da42e0.h"

int8_t class_146204f10__vf3(void)
{
    sub_145741bd0(*(uint64_u *)&g_14856c778);
    return 2;
}

__regs_t sub_145741bd0(struct class_1463dc000 *a1)
{
    uint128_t xmm0;
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    struct class_1463dc0e0 *v5;

    v1 = a1->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            VCALL(v4, 4)(v4,   &xmm0);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = (struct class_1463dc0e0 *)a1->f0x40_64;
    if (v5 != NULL) {
        v5->vt->vf4(v5,   &xmm0);
        v5 = (struct class_1463dc0e0 *)__clobbered_rcx;
    }
    v6 = *(uint64_u *)&g_14aae3b70;
    if (*(uint8_t *)(v6 + 428) == 0) {
        v6 = sub_144da4370(((uint64_t)v5 & 0xffffffffffffff00) | *(uint8_t *)(v6 + 256));
        if ((uint8_t)v6 == 0) {
            return __tailcall(sub_1411d9b30(a1));
        }
    }
    return __regs(  v6,   xmm0);
}
