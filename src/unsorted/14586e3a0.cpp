#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586e3a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a984c0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1431c6390.h"
#include "unsorted/1431c7a10.h"
#include "unsorted/1431c7a20.h"
#include "unsorted/1431c7a50.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145afd1b0.h"

uint64_t sub_14586e3a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd9380;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd9380, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431c6390, sub_145afd1b0, sub_1457980f0);
        *(uint64_u *)&g_146ac7493 = sub_14586e420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586e410());
    }
    return (uint64_t)v1;
}

uint64_t sub_14586e410(void)
{
    return sub_14586e430();
}

uint64_t sub_14586e420(void)
{
    return sub_14586e450();
}

struct class_14659e650 *sub_14586e430(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac7450;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146ac7450, sub_140a982a0);
    }
    return v1;
}

uint64_t sub_14586e450(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac30c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ac30c0, sub_1431c7a10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431c7a20, sub_1431c7a50, sub_140004380);
        sub_141293be0(&g_146ac2e6b, 0x36c1f20f, 80, sub_140004380);
    }
    return (uint64_t)v1;
}
