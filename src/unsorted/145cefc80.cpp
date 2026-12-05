#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cefc80.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140979f80.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fcaa20.h"
#include "unsorted/14576abb0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ec3620.h"

uint64_t sub_145cefc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bd790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bd790)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fcaa20)), ((uint64_t)(sub_145ec3ba0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576abb0());
    }
    return (uint64_t)v1;
}
