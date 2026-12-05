#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac8c00.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ec2ab0.h"
#include "unsorted/141facec0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1432ddf70.h"
#include "unsorted/1432ddfe0.h"
#include "unsorted/1432ddff0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145ed8f50.h"

uint64_t sub_145ac8c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aed138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aed138)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432ddf70)), ((uint64_t)(sub_145ed8f50)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146aed0bb = sub_145ac8c70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac8c70(void)
{
    return sub_145ac8c80();
}

uint64_t sub_145ac8c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aed018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aed018)), ((uint64_t)(sub_1432ddff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
