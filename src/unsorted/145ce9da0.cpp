#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce9da0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412be960.h"
#include "unsorted/141426b20.h"
#include "unsorted/142ac5650.h"
#include "unsorted/142ac5660.h"
#include "unsorted/145ceafc0.h"

uint64_t sub_145ce9da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469abc38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469abc38)), ((uint64_t)(sub_142ac5650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceafc0)), ((uint64_t)(sub_142ac5660)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469abbff = sub_141426b20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}
