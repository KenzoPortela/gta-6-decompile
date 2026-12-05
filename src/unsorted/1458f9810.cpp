#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f9810.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140af8330.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1458f9860.h"

struct class_1463bf710 *class_1463bf710::deleting_dtor(uint32_t a2)
{
    struct s_1458f9810_32 *v1;

    sub_1458f9860(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
