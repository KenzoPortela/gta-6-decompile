#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd40c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14224a040.h"
#include "unsorted/142273980.h"
#include "unsorted/1428de810.h"
#include "unsorted/1428de820.h"
#include "unsorted/145918890.h"

uint64_t sub_145cd40c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693fbb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693fbb8)), ((uint64_t)(sub_1428de810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428de820)), ((uint64_t)(sub_142273980)), ((uint64_t)(sub_14224a040)));
        *(uint64_u *)&g_14693fb51 = sub_145918890();
    }
    return (uint64_t)v1;
}
