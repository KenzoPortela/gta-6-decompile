#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e71b10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144817790.h"
#include "unsorted/14481eec0.h"
#include "unsorted/14587a180.h"
#include "unsorted/1458d7d80.h"

uint64_t sub_145e71b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7f6f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7f6f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14481eec0)), ((uint64_t)(sub_14481eef0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d7f4fb = sub_1458d7d80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587a180());
    }
    return (uint64_t)v1;
}
