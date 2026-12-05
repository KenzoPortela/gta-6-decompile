#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d81d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/143714030.h"
#include "unsorted/143714320.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145be0700.h"

uint64_t sub_145d81d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b9e900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b9e900)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143714030)), ((uint64_t)(sub_145be0700)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146b9e7da, 0xbaa1df3c);
        sub_141293be0(&g_146b9e802, 0xa80922c7);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
