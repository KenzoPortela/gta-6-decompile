#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144678c80.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426ec1d0.h"

void sub_144678c80(struct s_144678c80_0 *a1, void *a2)
{
    struct class_146216a20 *v1;
    uint64_t v2;

    v1 = (struct class_146216a20 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146216a20 *)(v1))->ctor(*(uint64_u *)a2);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
