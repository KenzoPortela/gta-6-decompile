#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8e5c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/141a34150.h"
#include "unsorted/14379b080.h"
#include "unsorted/145774710.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ef2c30.h"

uint64_t sub_145d8e5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbe448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbe448)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14379b080)), ((uint64_t)(sub_145ef2c30)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145774710());
    }
    return (uint64_t)v1;
}
