#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6bed0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f170.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143649af0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457c9ec0.h"
#include "unsorted/145973880.h"

uint64_t sub_145d6bed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6a228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6a228)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143649af0)), ((uint64_t)(sub_145973880)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c9ec0());
    }
    return (uint64_t)v1;
}
