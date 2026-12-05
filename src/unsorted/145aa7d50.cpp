#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa7d50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f8d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1437a0000.h"
#include "unsorted/1437a0060.h"
#include "unsorted/1437a0070.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a3b9b0.h"
#include "unsorted/145d93880.h"
#include "unsorted/145ef3c70.h"
#include "unsorted/145ef3c80.h"

uint64_t sub_145aa7d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbcf18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbcf18)), ((uint64_t)(sub_145ef3c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a0000)), ((uint64_t)(sub_145ef3c80)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bbce9b = sub_145aa7db0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7db0(void)
{
    return sub_145aa7dc0();
}

uint64_t sub_145aa7dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbce28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbce28)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a0070)), ((uint64_t)(sub_145a3b9b0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
