#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591cf80.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142960600.h"
#include "unsorted/1429606f0.h"
#include "unsorted/142960720.h"
#include "unsorted/14594dca0.h"

uint64_t sub_14591cf80(void)
{
    return sub_14591cf90();
}

uint64_t sub_14591cf90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694ea50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694ea50)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429606f0)), ((uint64_t)(sub_142960720)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594dca0());
    }
    return (uint64_t)v1;
}
