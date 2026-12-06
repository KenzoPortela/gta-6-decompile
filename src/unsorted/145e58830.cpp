#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e58830.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14179ef70.h"
#include "unsorted/1446197b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ab7000.h"

uint64_t sub_145e58830(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d3e630;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d3e630, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1446197b0, sub_145ab7000, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}
