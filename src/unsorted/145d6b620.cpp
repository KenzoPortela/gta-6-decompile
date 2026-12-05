#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6b620.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/1415c2fd0.h"
#include "unsorted/14364e1d0.h"
#include "unsorted/14364e200.h"
#include "unsorted/14364e240.h"

uint64_t sub_145d6b620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd94a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd94a0)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364e1d0)), ((uint64_t)(sub_14364e200)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1415c2fd0());
    }
    return (uint64_t)v1;
}
