#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e3e940.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1413d78f0.h"
#include "unsorted/1443f0de0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458798e0.h"
#include "unsorted/145e48a80.h"

uint64_t sub_145e3e940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d217c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d217c8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458798e0)), ((uint64_t)(sub_145e48a80)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146d2177c, 0x36c1f20f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413d78f0());
    }
    return (uint64_t)v1;
}
