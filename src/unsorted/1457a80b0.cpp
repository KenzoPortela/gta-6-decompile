#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a80b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141993520.h"
#include "unsorted/141a415c0.h"
#include "unsorted/144ca8590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b4da0.h"

void class_14671cc10::dtor()
{
    struct s_1457b52e0_0 *v1;
    struct s_141a415c0_0 *v2;

    this->vt = ((struct class_14671cc10_vtbl *)((void *)&g_14671cc10));
    v1 = (struct s_1457b52e0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1457b52e0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (struct s_141a415c0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_141a415c0(v2);
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}
