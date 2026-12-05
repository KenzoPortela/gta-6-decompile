#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e99a30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141818250.h"
#include "unsorted/144ca7260.h"
#include "unsorted/14586ee60.h"
#include "unsorted/1458bf710.h"

uint64_t sub_145e99a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7d80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7d80)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7260)), ((uint64_t)(sub_144ca72b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de7d47 = sub_14586ee60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bf710());
    }
    return (uint64_t)v1;
}
