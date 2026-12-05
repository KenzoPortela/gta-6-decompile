#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584a660.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140435740.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141585360.h"
#include "unsorted/144600a10.h"
#include "unsorted/144600ea0.h"
#include "unsorted/144600eb0.h"
#include "unsorted/144600ee0.h"
#include "unsorted/144600ef0.h"
#include "unsorted/14591fbe0.h"

uint64_t sub_14584a660(void)
{
    return sub_14584a670();
}

uint64_t sub_14584a670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d66770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d66770)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146d6653f = sub_14584a700();
        *(uint64_u *)&g_146d6659b = sub_14584a700();
        *(uint64_u *)&g_146d665f7 = sub_14584a6f0();
        *(uint64_u *)&g_146d66653 = sub_14584a6f0();
        *(uint64_u *)&g_146d666af = sub_141585360();
        *(uint64_u *)&g_146d6670b = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_14584a6f0(void)
{
    return sub_14584a710();
}

uint64_t sub_14584a700(void)
{
    return sub_14584a730();
}

uint64_t sub_14584a710(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d66090;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d66090)), ((uint64_t)(sub_140a64340)))));
    }
    return v1;
}

uint64_t sub_14584a730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d66060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d66060)), ((uint64_t)(sub_144600ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600eb0)), ((uint64_t)(sub_144600ee0)), ((uint64_t)(sub_144600ef0)));
        *(uint64_u *)&g_146d66021 = sub_14591fc40();
    }
    return (uint64_t)v1;
}
