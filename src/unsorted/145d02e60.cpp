#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d02e60.h"
#include "unsorted/140057650.h"
#include "unsorted/140115aa0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14132b840.h"
#include "unsorted/142ccca30.h"
#include "unsorted/142cccad0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ec7200.h"

uint64_t sub_145d02e60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469fed38;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469fed38, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ccca30, sub_145ec7200, sub_1457980f0);
        sub_141293be0(&g_1469feca3, (uint32_t)sub_140115aa0("GENERIC_SHOCKED", 0, 0, 240));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14132b840());
    }
    return (uint64_t)v1;
}
