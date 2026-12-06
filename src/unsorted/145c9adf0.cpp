#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9adf0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141b37ad0.h"
#include "unsorted/1422baa70.h"
#include "unsorted/1422baa80.h"

uint64_t sub_145c9adf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146855ad0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146855ad0, class_1461a8b00__vf2);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422baa80, sub_1422baab0, sub_1422baac0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}
