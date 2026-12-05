#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb5ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140be8da0.h"
#include "unsorted/141ba5cc0.h"

void sub_143bb5ed0(struct s_143bb5ed0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct class_146210750 *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (struct class_146210750 *)sub_140871a00();
    if (v2 == NULL) {
        v3 = a1->f0x9c_32;
        v2 = NULL;
    } else {
        ((struct class_146210750 *)(v2))->ctor_2(*(uint32_u *)a2, *(uint32_u *)a3, *(uint32_u *)a4, 0x3e000000, *(uint8_t *)v1);
        v3 = a1->f0x9c_32;
    }
    sub_140871790(v3, v2); return;
}
