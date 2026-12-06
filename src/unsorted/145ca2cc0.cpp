#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca2cc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142322350.h"
#include "unsorted/142322360.h"
#include "unsorted/142322390.h"
#include "unsorted/1423223a0.h"

uint64_t sub_145ca2cc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14686a580;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14686a580, sub_142322350);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142322360, sub_142322390, sub_1423223a0);
    }
    return (uint64_t)v1;
}
