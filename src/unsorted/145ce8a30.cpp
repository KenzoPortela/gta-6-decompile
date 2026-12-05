#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce8a30.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1412be960.h"
#include "unsorted/142ac6140.h"
#include "unsorted/142ac6150.h"
#include "unsorted/14583fe90.h"

uint64_t sub_145ce8a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a7940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a7940)), ((uint64_t)(sub_142ac6140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14583fe90)), ((uint64_t)(sub_142ac6150)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_1469a77e9, 0x2e2fe61d);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}
