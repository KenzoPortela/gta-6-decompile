#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cda420.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/14181b0c0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/1429e8d70.h"
#include "unsorted/145b97940.h"

uint64_t class_146309860::vf3()
{
    uint64_t v1;
    struct class_146309860 *v2;

    v1 = this->vt->vf6(this);
    v2 = (struct class_146309860 *)sub_141c0fee0();
    if ((uint8_t)v1 != 0) {
        if (v2 == NULL) {
            return 0;
        }
        ((struct class_146309480 *)((struct class_146309480 *)v2))->ctor_2(this->f0x8_16, ((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    } else {
        if (v2 == NULL) {
            return 0;
        }
        ((struct class_146309480 *)((struct class_146309480 *)v2))->ctor(this->f0x8_16, this->f0x10_32);
    }
    v2->vt = ((struct class_146309860_vtbl *)((void *)&g_146309860));
    return (uint64_t)v2;
}
