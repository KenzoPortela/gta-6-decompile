#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca28a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1423295e0.h"
#include "unsorted/1423295f0.h"
#include "unsorted/1457c6650.h"
#include "unsorted/145ca2d20.h"

uint64_t sub_145ca28a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146869038;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146869038, sub_1423295e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ca2d20, sub_1423295f0, sub_140004380);
        sub_141293be0(&g_146869017, 0xf45b030d, 240, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}
