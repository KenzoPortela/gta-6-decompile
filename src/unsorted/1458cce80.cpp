#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cce80.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1418ad4f0.h"
#include "unsorted/1448c7ab0.h"
#include "unsorted/14586ee60.h"
#include "unsorted/1458ccef0.h"

uint64_t sub_1458cce80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9c38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9c38)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7ab0)), ((uint64_t)(sub_1448c7af0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d90bdf = sub_14586ee60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ccef0());
    }
    return (uint64_t)v1;
}
