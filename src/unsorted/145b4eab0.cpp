#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4eab0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1415a7750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/145376d50.h"
#include "unsorted/1455060a0.h"

struct class_1466b2310 *class_1466b2310::deleting_dtor_2(uint32_t a2)
{
    struct s_145b4eab0_32 *v1;

    sub_145b4eb00(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145b4eb00(struct s_145b4eb00_0 *a1)
{
    struct s_144e510e0_0 *v1;

    v1 = (struct s_144e510e0_0 *)a1->f0x260_64;
    if (v1 != NULL) {
        sub_144e510e0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)a1)) + 592)));
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
