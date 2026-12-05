#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445961b0.h"
#include "unsorted/1400946a0.h"
#include "unsorted/140e758e0.h"

uint64_t sub_1445961b0(struct s_1445961b0_0 *a1, uint64_t a2)
{
    struct class_14639cab0 *v1;
    uint64_t v2, v3;

    v1 = (struct class_14639cab0 *)a1->f0x18_64;
    v2 = v1->vt->vf10(v1, a2 + 8, 0);
    if (v2 == 0) {
        v3 = 0;
    } else {
        *(uint64_u *)v2 = a1->f0x10_64;
        a1->f0x10_64 = v2;
        v3 = v2 + 8;
    }
    return v3;
}
