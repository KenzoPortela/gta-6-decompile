#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0c120.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/1407b99a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142d298c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145854b10.h"
#include "unsorted/145a7ca80.h"

uint64_t sub_145d0c120(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a14420;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a14420, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142d298c0, sub_145a7ca80, sub_1457980f0);
        sub_141293be0(&g_146a143ff, 0xc210d548, 128, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145854b10());
    }
    return (uint64_t)v1;
}
