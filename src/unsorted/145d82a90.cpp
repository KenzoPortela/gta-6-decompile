#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d82a90.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143712390.h"
#include "unsorted/143712400.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145eeb1c0.h"

uint64_t sub_145d82a90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ba0180;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ba0180, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143712390, sub_145eeb1c0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
