#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14149fc60.h"
#include "unsorted/140001000.h"
#include "unsorted/14047ee80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_14647ad40 *sub_14149fc60(struct class_14647ad40 *a1, uint32_t a2)
{
    ((struct class_14647ad40 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

void class_14647ad40::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14647ad40_vtbl *)((void *)&g_14647ad40));
    v1 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    return;
}
