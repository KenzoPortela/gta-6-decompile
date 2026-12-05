#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d62b10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/1408ceff0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410c5060.h"
#include "unsorted/14132b840.h"
#include "unsorted/14360ff80.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14599ca70.h"

uint64_t sub_145d62b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5c9e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5c9e8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14360ff80)), ((uint64_t)(sub_14599ca70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b5c9af = sub_14132b840();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410c5060());
    }
    return (uint64_t)v1;
}
