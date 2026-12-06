#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3d650.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1419fec60.h"
#include "unsorted/1431c4740.h"
#include "unsorted/1431c47a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14599c770.h"

uint64_t sub_145d3d650(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aca798;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aca798, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431c4740, sub_14599c770, sub_1457980f0);
        sub_141293be0(&g_146aca776, 0x36c1f20f, 112, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec60());
    }
    return (uint64_t)v1;
}
