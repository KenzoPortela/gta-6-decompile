#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581cfa0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/14238d320.h"
#include "unsorted/1438d23c0.h"
#include "unsorted/14581d000.h"

uint64_t sub_14581cfa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcfb98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcfb98)), ((uint64_t)(sub_1438d43f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_146bcfb1b = sub_14581d000();
    }
    return (uint64_t)v1;
}
