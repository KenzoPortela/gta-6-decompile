#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfd760.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1442f2160.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14587d390.h"
#include "unsorted/145a366c0.h"

uint64_t sub_145dfd760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc6980)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f2160)), ((uint64_t)(sub_145a366c0)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146cc6935, 0xd7fc286d);
        sub_141293be0(&g_146cc695d, 0x290ec10c);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587d400());
    }
    return (uint64_t)v1;
}
