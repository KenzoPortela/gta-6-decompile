#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145916e90.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141408580.h"
#include "unsorted/142210390.h"
#include "unsorted/14415bb80.h"
#include "unsorted/14415bb90.h"

uint64_t sub_145916e90(void)
{
    return sub_145916ea0();
}

uint64_t sub_145916ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cae490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cae490)), ((uint64_t)(sub_14415bb80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415bb90)), ((uint64_t)(sub_142210460)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146cae3ed = sub_141408580();
    }
    return (uint64_t)v1;
}
