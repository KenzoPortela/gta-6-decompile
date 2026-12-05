#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a25de0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1407391f0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1466c8530 *class_1466c8530::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466c8530::dtor()
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1466c8530_vtbl *)((void *)&g_1466c8530));
    v1 = (struct s_1450cb0e0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 80);
    }
    this->f0x50_64 = 0;
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
