#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d90060.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/140d1d010.h"
#include "unsorted/1437958e0.h"
#include "unsorted/143795a60.h"

uint64_t sub_145d90060(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bbfbd8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bbfbd8, sub_140d0bea0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1437958e0, sub_143795960, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140d1d010());
    }
    return (uint64_t)v1;
}
