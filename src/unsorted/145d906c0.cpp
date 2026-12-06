#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d906c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/143794560.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457de860.h"
#include "unsorted/145ef1320.h"

uint64_t sub_145d906c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bc0098;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bc0098, sub_140d0bea0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143794560, sub_145ef1320, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457de860());
    }
    return (uint64_t)v1;
}
