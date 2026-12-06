#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8e800.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/140d1d010.h"
#include "unsorted/14379a890.h"
#include "unsorted/14379a950.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ef2a40.h"

uint64_t sub_145d8e800(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bbe5a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bbe5a0, sub_140d0bea0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14379a890, sub_145ef2a40, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140d1d010());
    }
    return (uint64_t)v1;
}
