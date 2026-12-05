#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7b0c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1416e0d40.h"
#include "unsorted/1448c3880.h"
#include "unsorted/1459260f0.h"

uint64_t sub_145e7b0c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8160)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c3880)), ((uint64_t)(sub_1448c38c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d95191 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459260f0());
    }
    return (uint64_t)v1;
}
