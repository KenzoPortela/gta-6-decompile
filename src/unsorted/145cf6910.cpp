#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf6910.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f1b0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c1e9c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458273d0.h"
#include "unsorted/1458aab40.h"

uint64_t sub_145cf6910(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469e7150;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469e7150, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c1e9c0, sub_1458aab40, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458273d0());
    }
    return (uint64_t)v1;
}
