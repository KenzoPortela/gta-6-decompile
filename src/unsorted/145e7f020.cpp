#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7f020.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/1404ddd60.h"
#include "unsorted/141737990.h"
#include "unsorted/144950c00.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14586ba50.h"
#include "unsorted/145f32740.h"
#include "unsorted/140057650.h"

uint64_t sub_145e7f020(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da8d78));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da8d78)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144950c00)), ((uint64_t)(sub_145f32740)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586ba50());
    }
    return (uint64_t)v1;
}
