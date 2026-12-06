#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfacd0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/141293be0.h"
#include "unsorted/144303e60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1459e1000.h"

uint64_t sub_145dfacd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cc37c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cc37c8, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144303e60, sub_1459e1000, sub_1457980f0);
        sub_141293be0(&g_146cc3775, 0x1fbb4b30, 0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
