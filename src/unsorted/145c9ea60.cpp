#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9ea60.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1423012e0.h"
#include "unsorted/1457d2d60.h"

uint64_t sub_145c9ea60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146859098;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146859098, class_1461aff80__vf5);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142301690, sub_1423016d0, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d60());
    }
    return (uint64_t)v1;
}
