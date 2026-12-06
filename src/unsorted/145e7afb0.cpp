#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7afb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/1406d14d0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1448c3e20.h"
#include "unsorted/1448c3ec0.h"
#include "unsorted/1459fa450.h"

uint64_t sub_145e7afb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd80c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dd80c0, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448c3e20, sub_1448c3e80, sub_140c10490);
        *(uint64_u *)&g_146d9499d = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459fa4b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145e7b020(void)
{
    return sub_1406d14d0(&g_146d949d8);
}

uint64_t sub_145e7b030(void)
{
    return sub_1406d14d0(&g_146d94a18);
}
