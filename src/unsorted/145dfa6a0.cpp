#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfa6a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141713be0.h"
#include "unsorted/144307ab0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f08b60.h"

uint64_t sub_145dfa6a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc2840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc2840)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144307ab0)), ((uint64_t)(sub_145f08b60)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713be0());
    }
    return (uint64_t)v1;
}
