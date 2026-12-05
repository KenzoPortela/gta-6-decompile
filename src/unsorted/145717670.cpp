#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145717670.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140dafa90.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_14625a560 *class_14625a560::ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 164;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 593;
    this->vt = ((struct class_14625a560_vtbl *)((void *)&g_14625a560));
    this->f0xa0_32 = a2;
    this->f0xb4_8 = a4;
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    return this;
}
