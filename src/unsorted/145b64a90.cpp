#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b64a90.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141293be0.h"
#include "unsorted/141306ac0.h"
#include "unsorted/141fc3d20.h"
#include "unsorted/141fd2030.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1425c5bf0.h"
#include "unsorted/1425c5c00.h"
#include "unsorted/1425c5c80.h"
#include "unsorted/145766960.h"
#include "unsorted/145a2d120.h"
#include "unsorted/145eb67d0.h"

uint64_t sub_145b64a90(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bc620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bc620)), ((uint64_t)(sub_145eb6cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468bc5a3 = sub_145b64b30();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145b64b30(void)
{
    return sub_145b64b40();
}

uint64_t sub_145b64b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bc500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bc500)), ((uint64_t)(sub_1425c5bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c5c00)), ((uint64_t)(sub_1425c5c80)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_1468bc0db, 0x1d632ba1);
        sub_141293be0(&g_1468bc103, 0x9bda129680fad936);
        sub_141293be0(&g_1468bc12b, 0x9bda129680fad936);
        sub_141293be0(&g_1468bc153, 0x9bda129680fad936);
    }
    return (uint64_t)v1;
}
