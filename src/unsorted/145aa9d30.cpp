#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa9d30.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141f6e880.h"
#include "unsorted/141fedb20.h"
#include "unsorted/14222dd10.h"
#include "unsorted/1447b5eb0.h"
#include "unsorted/1447b5f30.h"
#include "unsorted/1447b5f40.h"
#include "unsorted/1447b5f90.h"

uint64_t sub_145aa9d30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d7c0f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d7c0f8, sub_1447b5eb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fedb20, sub_141f6e880, sub_14222fd30);
        *(uint64_u *)&g_146d7c07b = sub_145aa9d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9d90(void)
{
    return sub_145aa9da0();
}

uint64_t sub_145aa9da0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d7bf00;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d7bf00, sub_1447b5f30);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1447b5f40, sub_1447b5f90, sub_140004380);
    }
    return (uint64_t)v1;
}
