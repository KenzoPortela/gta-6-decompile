#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd7a00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142513000.h"
#include "unsorted/142927fa0.h"
#include "unsorted/14581f650.h"

uint64_t sub_145cd7a00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146949788;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146949788, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142927fa0, sub_142927fd0, sub_142513800);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581f650());
    }
    return (uint64_t)v1;
}
