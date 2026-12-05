#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14293c4a0.h"
#include "unsorted/141ce7020.h"
#include "unsorted/142218b10.h"
#include "unsorted/14274bad0.h"
#include "unsorted/144d9a260.h"

struct class_146302020 *class_146302020::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    this->vt = ((struct class_146302020_vtbl *)((void *)&g_146302020));
    v1 = 0;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(ptr_u *)(((char *)(v2)) + 3952) = (void *)&g_146302060;
        v3 = *(uint64_u *)(((char *)(v2)) + 4056);
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)this + 3975 + v1) & 0xfffffffffffffff0);
        }
        v1 = v1 - 112;
    } while (v1 != -3584);
    ((struct class_146187b40 *)((struct class_146187b40 *)this))->ctor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
