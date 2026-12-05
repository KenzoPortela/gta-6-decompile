#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e9bd10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/140de1f70.h"
#include "unsorted/144cae480.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145869510.h"
#include "unsorted/145f3b400.h"

uint64_t sub_145e9bd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df3aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df3aa0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cae480)), ((uint64_t)(sub_145f3b400)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df3a05 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145869510());
    }
    return (uint64_t)v1;
}
