#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9ec40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141279920.h"
#include "unsorted/1423010b0.h"
#include "unsorted/1423010c0.h"
#include "unsorted/142301130.h"
#include "unsorted/14586e090.h"
#include "unsorted/145ca0c50.h"

uint64_t sub_145c9ec40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859510));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859510)), ((uint64_t)(sub_1423010b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0c50)), ((uint64_t)(sub_1423010c0)), ((uint64_t)(sub_142301130)));
        *(uint64_u *)&g_1468594d3 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586e1e0());
    }
    return (uint64_t)v1;
}
