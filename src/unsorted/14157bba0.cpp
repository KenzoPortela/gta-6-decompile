#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157bba0.h"
#include "unsorted/140204a00.h"
#include "unsorted/140765e40.h"
#include "unsorted/140fe4680.h"
#include "unsorted/1420acf80.h"
#include "unsorted/14231a3b0.h"

uint64_t sub_14157bba0(void *a1, struct class_146694670 *a2)
{
    return sub_14157bbb0(a1, a2);
}

uint64_t sub_14157bbb0(void *a1, struct class_146694670 *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_14231ca80(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    return sub_140fe4680(((struct class_146307100 *)(local_448)), a1);
}
