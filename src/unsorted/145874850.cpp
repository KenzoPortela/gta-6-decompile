#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874850.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143601ef0.h"
#include "unsorted/1456d04e0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458748c0.h"
#include "unsorted/1458bb6e0.h"
#include "unsorted/145edf9e0.h"

uint64_t sub_145874850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60650)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143601ef0)), ((uint64_t)(sub_145edf9e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b605d7 = sub_1458bb6e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458748c0());
    }
    return (uint64_t)v1;
}
