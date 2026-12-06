#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d45dc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e1f9f0.h"
#include "unsorted/1432e2ce0.h"
#include "unsorted/1432e2f10.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/1458c9330.h"
#include "unsorted/145ed96d0.h"

uint64_t sub_145d45dc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ae3c88;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ae3c88, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432e2ce0, sub_145ed96d0, sub_1457e6b20);
        *(uint64_u *)&g_146ae3c0d = sub_1458c9330();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}
