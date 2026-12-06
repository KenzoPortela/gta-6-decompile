#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e3e240.h"
#include "unsorted/140057650.h"
#include "unsorted/140118460.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14108d900.h"
#include "unsorted/141293be0.h"
#include "unsorted/1413d78f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e48af0.h"

uint64_t sub_145e3e240(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d209a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d209a8, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14108d900, sub_145e48af0, sub_1457980f0);
        sub_141293be0(&g_146d20958, 0x36c1f20f, 240, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413d78f0());
    }
    return (uint64_t)v1;
}
