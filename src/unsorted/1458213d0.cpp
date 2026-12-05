#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458213d0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/141be7a90.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145821450.h"

struct class_146519880 *class_146519880::deleting_dtor(uint32_t a2)
{
    struct s_1458213d0_32 *v1;

    sub_145821420(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145821420(struct class_146519880 *a1)
{
    sub_145821450(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 448)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
