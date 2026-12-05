#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cda3b0.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/14181b0c0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/141d888f0.h"

uint64_t class_146309800::vf3()
{
    uint64_t v1;
    struct class_146309800 *v2;

    v1 = this->vt->vf6(this);
    v2 = (struct class_146309800 *)sub_141c0fee0();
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
    v2->vt = ((struct class_146309800_vtbl *)((void *)&g_146309800));
    return (uint64_t)v2;
}
