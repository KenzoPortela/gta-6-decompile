#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6c560.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14167de60.h"
#include "unsorted/143648980.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458d8e20.h"
#include "unsorted/145a3b960.h"

uint64_t sub_145d6c560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6b828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6b828)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143648980)), ((uint64_t)(sub_145a3b960)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6b7ef = sub_1458d8e20();
        sub_141293be0(&g_146b6b77f, 0xe36964b6);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de60());
    }
    return (uint64_t)v1;
}
