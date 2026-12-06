#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb0970.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fd2030.h"
#include "unsorted/1421bac40.h"
#include "unsorted/14256d8d0.h"
#include "unsorted/14256d8e0.h"

uint64_t sub_145cb0970(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a44970;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a44970, sub_14256d8d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd2030, sub_1421bdc70, sub_14256d8e0);
    }
    return (uint64_t)v1;
}
