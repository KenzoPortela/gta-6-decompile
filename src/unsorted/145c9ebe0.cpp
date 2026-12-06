#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9ebe0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1423012c0.h"
#include "unsorted/1423012d0.h"
#include "unsorted/1457d2d60.h"
#include "unsorted/145ca0d90.h"

uint64_t sub_145c9ebe0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146859118;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146859118, sub_1423012c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ca0d90, sub_1423012d0, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d60());
    }
    return (uint64_t)v1;
}
