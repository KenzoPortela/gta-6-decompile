#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d750a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141293be0.h"
#include "unsorted/143733250.h"
#include "unsorted/1437332b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1459235d0.h"
#include "unsorted/145b68a70.h"

uint64_t sub_145d750a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b89348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b89348)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143733250)), ((uint64_t)(sub_145b68a70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b892ae = sub_145923650();
        *(uint64_u *)&g_146b8930a = sub_1410dbcc0();
        sub_141293be0(&g_146b8920b, 0xf89ffa6f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}
