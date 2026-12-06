#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df5530.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141647d30.h"
#include "unsorted/144331ac0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f09d40.h"

uint64_t sub_145df5530(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cbb6d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cbb6d8, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144331ac0, sub_145f09d40, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141647d30());
    }
    return (uint64_t)v1;
}
