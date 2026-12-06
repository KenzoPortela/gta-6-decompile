#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d7f3c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143719040.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145d897d0.h"
#include "unsorted/145eec220.h"

uint64_t sub_145d7f3c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b9a4a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b9a4a0, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d897d0, sub_145eec220, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
