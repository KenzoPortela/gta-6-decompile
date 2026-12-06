#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca2840.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142329660.h"
#include "unsorted/142329670.h"
#include "unsorted/1458c85f0.h"

uint64_t sub_145ca2840(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146868ff0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146868ff0, class_1461ba540__vf2);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142329670, sub_1423296a0, sub_1423296b0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c85f0());
    }
    return (uint64_t)v1;
}
