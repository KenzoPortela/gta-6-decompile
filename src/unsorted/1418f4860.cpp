#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f4860.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a0a40.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/1401a1390.h"
#include "unsorted/14050cb50.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/14176b9a0.h"
#include "unsorted/14551cc70.h"

uint64_t class_146519440::vf30()
{
    sub_1418f4880(this);
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_1418f4880(struct class_146519440 *a1)
{
    void *v1;
    struct s_1401a1390_0 *v2, *v3;
    struct s_1418f4880_32 *v4;

    if (a1->f0x380_8 == 1) {
        v1 = (void *)a1->f0x210_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v2 = (struct s_1401a1390_0 *)a1->f0x230_64;
    if (v2 == NULL) {
        return;
    }
    sub_14176b9a0(v2, ((struct class_146402ad0 *)(((char *)((void *)a1)) + 448)));
    v3 = (struct s_1401a1390_0 *)a1->f0x230_64;
    if (v3 != NULL) {
        sub_1401a1390(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490900a8));
        sub_14551cc70(v4, v3);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    }
    a1->f0x230_64 = 0;
    return;
}
