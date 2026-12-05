#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145878550.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/141b7b650.h"
#include "unsorted/1420b2dd0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1465ab8a0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145878550_32 *v1;
    struct class_1465a9f20 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499faf28)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499faf20));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_1465a9f20 *)sub_141b7b650();
        if (v2 != NULL) {
            ((struct class_1465a9f20 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499faf28)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499faf28)));
    return (uint64_t)v2;
}

struct class_1465a9f20 *class_1465a9f20::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465a9f20_vtbl *)((void *)&g_1465a9f20));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x68_64 = 0;
    return this;
}
