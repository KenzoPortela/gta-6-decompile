#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfd680.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/141743390.h"
#include "unsorted/1442f3360.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145946f90.h"

uint64_t sub_145dfd680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc6598)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f3360)), ((uint64_t)(sub_145946f90)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146cc654d, 0x1a10b2a1);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141743390());
    }
    return (uint64_t)v1;
}
