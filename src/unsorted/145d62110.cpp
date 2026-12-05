#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d62110.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141647d30.h"
#include "unsorted/143611cc0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ee0250.h"

uint64_t sub_145d62110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5aaf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5aaf0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143611cc0)), ((uint64_t)(sub_145ee0250)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141647d30());
    }
    return (uint64_t)v1;
}
