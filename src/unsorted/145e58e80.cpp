#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e58e80.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d9d390.h"
#include "unsorted/144618850.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1459471e0.h"
#include "unsorted/14599a800.h"

uint64_t sub_145e58e80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d43158;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d43158, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144618850, sub_1459471e0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14599a870());
    }
    return (uint64_t)v1;
}
