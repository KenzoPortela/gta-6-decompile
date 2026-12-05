#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e77260.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1448d2b80.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457dae60.h"
#include "unsorted/145f31230.h"

uint64_t sub_145e77260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d86c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d86c70)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d2b80)), ((uint64_t)(sub_145f31230)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d86bfb = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dae60());
    }
    return (uint64_t)v1;
}
