#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea4bb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144d93b80.h"
#include "unsorted/144d93c10.h"
#include "unsorted/14589b4b0.h"
#include "unsorted/145918480.h"

uint64_t sub_145ea4bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfcb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfcb68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144d93b80)), ((uint64_t)(sub_144d93bc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dfcb2b = sub_14589b4b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459184e0());
    }
    return (uint64_t)v1;
}
