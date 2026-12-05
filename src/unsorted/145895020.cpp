#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145895020.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144619680.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145895080.h"
#include "unsorted/145a7cd70.h"

uint64_t sub_145895020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3ecd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3ecd0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619680)), ((uint64_t)(sub_145a7cd70)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145895080());
    }
    return (uint64_t)v1;
}
