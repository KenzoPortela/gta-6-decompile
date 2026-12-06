#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca04e0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1422e1a20.h"
#include "unsorted/1422e1a30.h"
#include "unsorted/1422e1a70.h"
#include "unsorted/1458ac190.h"

uint64_t sub_145ca04e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c31a20;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c31a20, class_146546fd0__vf4);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422e1a30, sub_1422e1a70, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ac190());
    }
    return (uint64_t)v1;
}
