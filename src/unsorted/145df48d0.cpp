#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df48d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144289cb0.h"
#include "unsorted/144289cc0.h"
#include "unsorted/144289d30.h"
#include "unsorted/144289d80.h"
#include "unsorted/1459e3b20.h"

uint64_t sub_145df48d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb6780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb6780)), ((uint64_t)(sub_144289cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144289cc0)), ((uint64_t)(sub_144289d30)), ((uint64_t)(sub_144289d80)));
        *(uint64_u *)&g_146cb6501 = sub_1459e3b80();
    }
    return (uint64_t)v1;
}
