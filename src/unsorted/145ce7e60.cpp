#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce7e60.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412be960.h"
#include "unsorted/142ac6800.h"
#include "unsorted/142ac6810.h"
#include "unsorted/1458347a0.h"
#include "unsorted/1459be350.h"

uint64_t sub_145ce7e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a4618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a4618)), ((uint64_t)(sub_142ac6800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458347a0)), ((uint64_t)(sub_142ac6810)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a456d = sub_1459be3c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}
