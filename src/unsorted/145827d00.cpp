#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145827d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/140188d30.h"
#include "unsorted/140557b60.h"
#include "unsorted/140c81290.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145515410.h"

struct class_146211d70 *class_146211d70::deleting_dtor(uint32_t a2)
{
    struct s_145827d00_32 *v1;

    sub_145827d50(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145827d50(struct class_146211d70 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0xa8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 168);
    }
    a1->f0xa8_64 = 0;
    class_146209880__dtor((struct class_146209880 *)a1); return;
}
