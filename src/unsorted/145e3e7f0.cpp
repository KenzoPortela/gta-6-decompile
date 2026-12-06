#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e3e7f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1413d78f0.h"
#include "unsorted/1443f0e90.h"
#include "unsorted/1443f0ef0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a824b0.h"

uint64_t sub_145e3e7f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d21470;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d21470, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1443f0e90, sub_145a824b0, sub_1457980f0);
        sub_141293be0(&g_146d213bd, 0x36c1f20f, 176, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413d78f0());
    }
    return (uint64_t)v1;
}
