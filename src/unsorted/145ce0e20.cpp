#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce0e20.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142aeabc0.h"
#include "unsorted/142aeabd0.h"
#include "unsorted/142aeac00.h"

uint64_t sub_145ce0e20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14697d728;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14697d728, sub_142aeabc0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142aeabd0, sub_142aeac00, sub_140004380);
    }
    return (uint64_t)v1;
}
