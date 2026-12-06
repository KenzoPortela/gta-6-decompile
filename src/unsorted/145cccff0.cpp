#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cccff0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/1422f0ae0.h"
#include "unsorted/1427e5d80.h"
#include "unsorted/1427e5d90.h"
#include "unsorted/145ccf230.h"

uint64_t sub_145cccff0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146917cf0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146917cf0, sub_1427e5d80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ccf230, sub_1427e5d90, sub_1422f0ae0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
