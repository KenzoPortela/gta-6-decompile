#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8df00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/140d1d010.h"
#include "unsorted/14379ca20.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ef3280.h"

uint64_t sub_145d8df00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bbdd40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bbdd40, sub_140d0bea0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14379ca20, sub_145ef3280, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140d1d010());
    }
    return (uint64_t)v1;
}
