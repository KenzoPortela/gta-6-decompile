#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d173b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142eb3e60.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145849310.h"
#include "unsorted/145ecea60.h"

uint64_t sub_145d173b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a52a18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a52a18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb3e60)), ((uint64_t)(sub_145ecea60)), ((uint64_t)(sub_1457e6b20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145849310());
    }
    return (uint64_t)v1;
}
