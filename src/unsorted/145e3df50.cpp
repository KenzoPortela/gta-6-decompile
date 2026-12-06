#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e3df50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1443f1b40.h"
#include "unsorted/1443f1c50.h"
#include "unsorted/1457dcf80.h"

uint64_t sub_145e3df50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d1fdb8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d1fdb8, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1443f1b40, sub_1443f1b70, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dcf80());
    }
    return (uint64_t)v1;
}
