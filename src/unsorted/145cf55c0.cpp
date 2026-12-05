#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf55c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/1408cf380.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c298b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14593b7a0.h"
#include "unsorted/1459a3300.h"

uint64_t sub_145cf55c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1378)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c298b0)), ((uint64_t)(sub_14593b7a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a34e0());
    }
    return (uint64_t)v1;
}
