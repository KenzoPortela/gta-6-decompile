#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ccf20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140795e60.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1448bf260.h"
#include "unsorted/14586ee60.h"
#include "unsorted/1458ccf90.h"

uint64_t sub_1458ccf20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9e98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bf260)), ((uint64_t)(sub_1448bf2a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d9755b = sub_14586ee60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ccf90());
    }
    return (uint64_t)v1;
}
