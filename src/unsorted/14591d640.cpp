#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591d640.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/141737990.h"
#include "unsorted/144951370.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14591d6a0.h"
#include "unsorted/140057650.h"

uint64_t sub_14591d640(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da8aa0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da8aa0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144951370)), ((uint64_t)(sub_1449513b0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591d6a0());
    }
    return (uint64_t)v1;
}
