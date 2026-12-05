#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e11d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1413ecab0.h"
#include "unsorted/144397320.h"

uint64_t sub_145e11d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ceb188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ceb188)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144397320)), ((uint64_t)(sub_144397350)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ceaf63 = sub_1410dbcc0();
        *(uint64_u *)&g_146ceafbf = sub_1410dbcc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413ecab0());
    }
    return (uint64_t)v1;
}
