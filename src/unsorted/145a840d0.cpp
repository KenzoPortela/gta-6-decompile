#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a840d0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14179e8d0.h"
#include "unsorted/143ae1730.h"
#include "unsorted/143e316c0.h"
#include "unsorted/143e31b20.h"
#include "unsorted/143e31b30.h"
#include "unsorted/143e31b60.h"
#include "unsorted/143e31b70.h"
#include "unsorted/143e31b80.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145efe4c0.h"

uint64_t sub_145a840d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c3f448;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c3f448, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143e316c0, sub_145efe4c0, sub_1457980f0);
        *(uint64_u *)&g_146c3f301 = sub_145a84150();
        *(uint64_u *)&g_146c3f3c9 = sub_145a84160();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84150(void)
{
    return sub_145a84170();
}

uint64_t sub_145a84160(void)
{
    return sub_145a841c0();
}

uint64_t sub_145a84170(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c3f080;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c3f080, sub_143e31b70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143e31b80, sub_143e31bb0, sub_143ae1730);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a841c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c3f270;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c3f270, sub_143e31b20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143e31b30, sub_143e31b60, sub_140004380);
        sub_141293be0(&g_146c3f24b, 0x8451f94f, 96, sub_140004380);
    }
    return (uint64_t)v1;
}
