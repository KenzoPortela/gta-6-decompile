#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfb8e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410c5060.h"
#include "unsorted/1442fd7c0.h"
#include "unsorted/1442fd9a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f08600.h"

uint64_t sub_145dfb8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc4358));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc4358)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442fd7c0)), ((uint64_t)(sub_145f08600)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410c5060());
    }
    return (uint64_t)v1;
}
