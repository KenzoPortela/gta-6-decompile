#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145805790.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419fec60.h"
#include "unsorted/1431c4590.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14594ea40.h"

uint64_t sub_145805790(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146acab70;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146acab70, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431c4590, sub_14594ea40, sub_1457980f0);
        *(uint64_u *)&g_146acaad5 = sub_1419fec60();
        *(uint64_u *)&g_146acab31 = sub_1419fec60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec60());
    }
    return (uint64_t)v1;
}
