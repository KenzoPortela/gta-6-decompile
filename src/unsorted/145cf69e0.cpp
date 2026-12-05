#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf69e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404dde40.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c1e3e0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145916f70.h"
#include "unsorted/14593d4a0.h"
#include "unsorted/145ec5430.h"

uint64_t sub_145cf69e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e83e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e83e0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e3e0)), ((uint64_t)(sub_145ec5430)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e83a7 = sub_14593e020();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145916f70());
    }
    return (uint64_t)v1;
}
