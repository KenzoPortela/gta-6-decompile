#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e78450.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c90520.h"
#include "unsorted/1421282f0.h"
#include "unsorted/1448ceb60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458bcfd0.h"
#include "unsorted/145a12870.h"

uint64_t sub_145e78450(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd6a00;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dd6a00, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448cf100, sub_145a12870, sub_1457980f0);
        *(uint64_u *)&g_146d89dd1 = sub_1458bcfd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}
