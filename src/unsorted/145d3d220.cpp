#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3d220.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419864a0.h"
#include "unsorted/1431c4cc0.h"
#include "unsorted/1431c4d40.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145d3f660.h"

uint64_t sub_145d3d220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aca268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aca268)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c4cc0)), ((uint64_t)(sub_145d3f660)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146aca1eb = sub_1419864a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419864a0());
    }
    return (uint64_t)v1;
}
