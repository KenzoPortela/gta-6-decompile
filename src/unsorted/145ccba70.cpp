#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccba70.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419258d0.h"
#include "unsorted/14276f220.h"

uint64_t sub_145ccba70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146915bf8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146915bf8, sub_14276f4b0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1419258d0, sub_14276f4c0, sub_140004380);
    }
    return (uint64_t)v1;
}
