#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3daa0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a98340.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1431c3240.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458abad0.h"
#include "unsorted/145d3f340.h"

uint64_t sub_145d3daa0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ad0218;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ad0218, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431c3240, sub_145d3f340, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abad0());
    }
    return (uint64_t)v1;
}
