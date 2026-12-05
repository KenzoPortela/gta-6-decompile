#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e3e860.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1413d78f0.h"
#include "unsorted/1443f0e80.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14582ac50.h"
#include "unsorted/145e48a90.h"

uint64_t sub_145e3e860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d215b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d215b0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14582c7f0)), ((uint64_t)(sub_145e48a90)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146d2152d, 0x36c1f20f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413d78f0());
    }
    return (uint64_t)v1;
}
