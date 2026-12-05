#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404e890.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/14222dd10.h"
#include "unsorted/144056000.h"
#include "unsorted/144056010.h"

uint64_t sub_14404e890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c735d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c735d8)), ((uint64_t)(sub_144056000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c7355f = sub_144056010();
    }
    return (uint64_t)v1;
}
