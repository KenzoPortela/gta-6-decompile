#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce5bf0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/1408cf080.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140f9ea10.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457eefc0.h"
#include "unsorted/145ceb9c0.h"

uint64_t sub_145ce5bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469957f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469957f0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140f9ea10)), ((uint64_t)(sub_145ceb9c0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eefc0());
    }
    return (uint64_t)v1;
}
