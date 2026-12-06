#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc0540.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14179e8d0.h"
#include "unsorted/1424fb3b0.h"
#include "unsorted/143e27d80.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14591b780.h"

uint64_t sub_145dc0540(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c4f420;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c4f420, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143e27d80, sub_14591b780, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}
