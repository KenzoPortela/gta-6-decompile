#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946ed0.h"
#include "unsorted/140151c40.h"
#include "unsorted/14503d800.h"

void *sub_145946ed0(void *a1, struct class_146568df0 *a2)
{
    sub_145946ef0(a1, a2);
    return a1;
}

void sub_145946ef0(void *a1, struct class_146568df0 *a2)
{
    struct class_146568df0 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    *(ptr_u *)a1 = a2;
    return;
}
