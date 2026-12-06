#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e03640.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1442bca60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14583e3a0.h"
#include "unsorted/145f07060.h"

uint64_t sub_145e03640(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd3028;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd3028, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1442bca60, sub_145f07060, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583e3a0());
    }
    return (uint64_t)v1;
}
