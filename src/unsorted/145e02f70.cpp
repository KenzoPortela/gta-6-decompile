#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e02f70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1415dbd60.h"
#include "unsorted/1420c0b80.h"
#include "unsorted/1442bee70.h"
#include "unsorted/1442beec0.h"
#include "unsorted/145929d30.h"

uint64_t sub_145e02f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccd968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccd968)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420c0b80)), ((uint64_t)(sub_1442bee70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccd92b = sub_14592ad00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1415dbd60());
    }
    return (uint64_t)v1;
}
