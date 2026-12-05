#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab0a00.h"
#include "unsorted/140204a00.h"
#include "unsorted/1420acf80.h"
#include "unsorted/142df69a0.h"
#include "unsorted/1457de700.h"
#include "unsorted/140115ab0.h"

void sub_141ab0a00(void *a1, void *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_142df69a0(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    ((struct class_14659ef10 *)(local_448))->sub_1457de700(a1);
    return;
}
