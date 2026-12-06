#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d2b650.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410a0160.h"
#include "unsorted/142992f20.h"
#include "unsorted/1430c5aa0.h"

uint64_t sub_145d2b650(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ab2ed8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ab2ed8, sub_1430c5b00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142993150, sub_1410a0160, sub_140004380);
    }
    return (uint64_t)v1;
}
