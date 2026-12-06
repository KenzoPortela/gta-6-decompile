#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccc450.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1427f0710.h"
#include "unsorted/1427f0730.h"

uint64_t sub_145ccc450(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146916508;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146916508, sub_1427f0900);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1427f0910, sub_1427f0710, sub_140004380);
    }
    return (uint64_t)v1;
}
