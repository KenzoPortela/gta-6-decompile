#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e5cb60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144611450.h"
#include "unsorted/1446114c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f27410.h"

uint64_t sub_145e5cb60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d4e398;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d4e398, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144611450, sub_145f27410, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
