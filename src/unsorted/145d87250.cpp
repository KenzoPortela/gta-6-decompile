#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d87250.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143708d60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ee9920.h"

uint64_t sub_145d87250(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ba7468;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ba7468, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143708d60, sub_145ee9920, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
