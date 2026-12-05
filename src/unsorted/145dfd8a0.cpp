#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfd8a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1442ef800.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457cb3a0.h"
#include "unsorted/1459ebf50.h"

uint64_t sub_145dfd8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6c10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc6c10)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442ef800)), ((uint64_t)(sub_1459ebf50)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146cc6bc4, 0xe9890234);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb3a0());
    }
    return (uint64_t)v1;
}
