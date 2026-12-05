#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3da40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a985c0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1431c32d0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458abad0.h"
#include "unsorted/145d3f370.h"

uint64_t sub_145d3da40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad01f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad01f0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c32d0)), ((uint64_t)(sub_145d3f370)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abad0());
    }
    return (uint64_t)v1;
}
