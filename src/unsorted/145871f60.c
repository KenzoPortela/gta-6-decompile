#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145871f60.h"
#include "unsorted/140057650.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/143ced5e0.h"

uint64_t sub_145871f60(void)
{
    return sub_145871f70();
}

uint64_t sub_145871f70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c30078;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c30078, sub_14067edf0);
        sub_141293be0(&g_146c30057, 0x36c1f20f);
    }
    return (uint64_t)v1;
}
