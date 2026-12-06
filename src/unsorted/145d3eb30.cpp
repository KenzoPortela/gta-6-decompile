#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3eb30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f3f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416fe640.h"
#include "unsorted/1431ba260.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14599c6e0.h"

uint64_t sub_145d3eb30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ad89a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ad89a0, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431ba260, sub_14599c6e0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe640());
    }
    return (uint64_t)v1;
}
