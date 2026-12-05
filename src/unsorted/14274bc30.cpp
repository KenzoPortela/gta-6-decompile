#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14274bc30.h"
#include "unsorted/141ce7020.h"
#include "unsorted/141d536e0.h"
#include "unsorted/142218b10.h"
#include "unsorted/14274bad0.h"
#include "unsorted/144d9a260.h"

struct class_1462e7b80 *class_1462e7b80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    this->vt = ((struct class_1462e7b80_vtbl *)((void *)&g_1462e7b80));
    v1 = 0;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(ptr_u *)(((char *)(v2)) + 0x3af0) = (void *)&g_146302060;
        v3 = *(uint64_u *)(((char *)(v2)) + 0x3b58);
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)this + 0x3b07 + v1) & 0xfffffffffffffff0);
        }
        v1 = v1 - 112;
    } while (v1 != -14336);
    ((struct class_146187b40 *)((struct class_146187b40 *)this))->ctor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
