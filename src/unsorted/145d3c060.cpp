#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3c060.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1431c7ab0.h"
#include "unsorted/1431c7ac0.h"

uint64_t sub_145d3c060(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac2c18;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ac2c18, sub_1431c7ab0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431c7ac0, sub_1431c7af0, sub_140004380);
    }
    return (uint64_t)v1;
}
