#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bca60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143177e50.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457dc4b0.h"
#include "unsorted/1458bcac0.h"
#include "unsorted/145928fe0.h"

uint64_t sub_1458bca60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abaeb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abaeb8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143177e50)), ((uint64_t)(sub_145928fe0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bcac0());
    }
    return (uint64_t)v1;
}
