#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8c820.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/141663880.h"
#include "unsorted/14192a930.h"
#include "unsorted/144ad3ee0.h"
#include "unsorted/144ad4040.h"
#include "unsorted/1458be0d0.h"

uint64_t sub_145e8c820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcdfc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcdfc0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad3ee0)), ((uint64_t)(sub_144ad3f10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dcdb85 = sub_14192a930();
        *(uint64_u *)&g_146dcdd1d = sub_1458be0d0();
        *(uint64_u *)&g_146dcdd79 = sub_1458be0d0();
        sub_141293be0(&g_146dcdf71, 0x47023f64);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141663880());
    }
    return (uint64_t)v1;
}
