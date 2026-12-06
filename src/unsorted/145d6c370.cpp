#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6c370.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f610.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141743390.h"
#include "unsorted/143648ff0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458167c0.h"
#include "unsorted/145946b70.h"

uint64_t sub_145d6c370(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6b000;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6b000, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143648ff0, sub_145946b70, sub_1457980f0);
        *(uint64_u *)&g_146b6afc3 = sub_141743390();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458167c0());
    }
    return (uint64_t)v1;
}
