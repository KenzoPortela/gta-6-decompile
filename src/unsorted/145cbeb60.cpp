#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cbeb60.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1426519f0.h"
#include "unsorted/142651a00.h"
#include "unsorted/14593a5f0.h"

uint64_t sub_145cbeb60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468fcd90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468fcd90, sub_1426519f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142651a00, sub_142651a30, sub_140004380);
        *(uint64_u *)&g_1468fcd15 = sub_14593a670();
    }
    return (uint64_t)v1;
}
