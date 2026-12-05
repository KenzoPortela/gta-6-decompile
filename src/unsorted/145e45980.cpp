#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e45980.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1417fcc70.h"
#include "unsorted/1443e4100.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14581d4f0.h"
#include "unsorted/145e46830.h"

uint64_t sub_145e45980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d2deb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d2deb8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14581d4f0)), ((uint64_t)(sub_145e46830)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417fcc70());
    }
    return (uint64_t)v1;
}
