#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cfe300.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141158c00.h"
#include "unsorted/142ce3970.h"
#include "unsorted/142ce39e0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14586d030.h"
#include "unsorted/145a3e180.h"

uint64_t sub_145cfe300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469f5920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469f5920)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ce3970)), ((uint64_t)(sub_145a3e180)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469f5765 = sub_14586d030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141158c00());
    }
    return (uint64_t)v1;
}
