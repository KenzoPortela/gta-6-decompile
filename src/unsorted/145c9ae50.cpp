#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9ae50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14194e000.h"
#include "unsorted/1422b9b30.h"
#include "unsorted/1422b9b40.h"
#include "unsorted/1422b9b50.h"
#include "unsorted/1458abeb0.h"

uint64_t sub_145c9ae50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146855b88;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146855b88, class_1461a3690__vf2);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14194e000, sub_1422b9b40, sub_1422b9b50);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abeb0());
    }
    return (uint64_t)v1;
}
