#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458eacb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a1f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ae9b90.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458ead10.h"
#include "unsorted/145b51110.h"

uint64_t sub_1458eacb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24598)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae9b90)), ((uint64_t)(sub_145b51110)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ead10());
    }
    return (uint64_t)v1;
}
