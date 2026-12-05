#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6a660.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412ff0f0.h"
#include "unsorted/143651260.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a12200.h"

uint64_t sub_145d6a660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b649a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b649a8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143651260)), ((uint64_t)(sub_145a12200)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b64941 = sub_1412ff0f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
