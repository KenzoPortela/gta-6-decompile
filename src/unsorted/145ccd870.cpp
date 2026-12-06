#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccd870.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/1422f0ae0.h"
#include "unsorted/1427e2840.h"
#include "unsorted/1427e2850.h"

uint64_t sub_145ccd870(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469185b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469185b0, class_1462ef3a0__vf24);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1427e2850, sub_1427e2880, sub_1422f0ae0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
