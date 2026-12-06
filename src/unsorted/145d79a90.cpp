#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d79a90.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141556a40.h"
#include "unsorted/143726620.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145d8ae40.h"
#include "unsorted/145eedf10.h"

uint64_t sub_145d79a90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b90690;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b90690, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d8ae40, sub_145eedf10, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141556a40());
    }
    return (uint64_t)v1;
}
