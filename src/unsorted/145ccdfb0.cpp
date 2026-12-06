#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccdfb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/1427d5810.h"
#include "unsorted/1427dda30.h"
#include "unsorted/1427dda40.h"

uint64_t sub_145ccdfb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469193b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469193b0, class_1462f0c10__vf24);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1427dda40, sub_1427dda70, sub_1427d5850);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
