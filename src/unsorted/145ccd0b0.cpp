#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccd0b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/1422f0ae0.h"
#include "unsorted/1427e5880.h"
#include "unsorted/1427e5890.h"
#include "unsorted/145ccf1f0.h"

uint64_t sub_145ccd0b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146917d60;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146917d60, sub_1427e5880);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ccf1f0, sub_1427e5890, sub_1422f0ae0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
