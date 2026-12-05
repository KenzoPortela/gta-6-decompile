#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589a6d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1406c2730.h"
#include "unsorted/1407ba980.h"
#include "unsorted/1407ba9e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14573b600.h"

struct class_14668ae50 *class_14668ae50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14668ae50::dtor()
{
    void *v1;
    struct s_14589a700_32 *v2;
    uint64_t v3;

    this->vt = ((struct class_14668ae50_vtbl *)((void *)&g_14668ae50));
    v1 = (void *)this->f0x178_64;
    if (v1 != NULL) {
        sub_1407ba980(v1);
    }
    this->vt = ((struct class_14668ae50_vtbl *)((void *)&g_14668a5a0));
    v2 = (struct s_14589a700_32 *)this->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x60_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}
