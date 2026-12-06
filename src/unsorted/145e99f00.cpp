#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e99f00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144ca6260.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458195b0.h"
#include "unsorted/1458a4c20.h"
#include "unsorted/14593c170.h"

uint64_t sub_145e99f00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146de9aa0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146de9aa0, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144ca6260, sub_14593c170, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a4c20());
    }
    return (uint64_t)v1;
}
