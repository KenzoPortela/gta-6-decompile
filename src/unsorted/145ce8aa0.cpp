#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce8aa0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412be960.h"
#include "unsorted/141f7a5e0.h"
#include "unsorted/14256f590.h"
#include "unsorted/142ac6130.h"

uint64_t sub_145ce8aa0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469a7a68;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469a7a68, sub_142ac6130);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14256f590, sub_141f7a5e0, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}
