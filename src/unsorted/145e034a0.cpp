#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e034a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140a64720.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1420c0a40.h"
#include "unsorted/1442be0d0.h"
#include "unsorted/1458cfd00.h"
#include "unsorted/145912f60.h"

uint64_t sub_145e034a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccf4c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccf4c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420c0a40)), ((uint64_t)(sub_1442be0d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccf445 = sub_1458cfe50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145914940());
    }
    return (uint64_t)v1;
}
