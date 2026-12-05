#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a4e0c0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141cedd60.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145a041d0.h"

struct class_1465bd070 *class_1465bd070::vf0(uint32_t a2)
{
    struct s_145a4e0c0_32 *v1;

    sub_145a4e110(((struct class_1465bc570 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145a4e110(struct class_1465bc570 *a1)
{
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 112)), 7);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 128)), 7);
    ((struct class_1465bc570 *)(a1))->ctor_2(); return;
}
