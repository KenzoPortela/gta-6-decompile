#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9a230.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1422ce680.h"
#include "unsorted/1422ce690.h"
#include "unsorted/1458a74c0.h"

uint64_t sub_145c9a230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146850590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146850590)), ((uint64_t)(class_1461a6d30__vf8)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422ce690)), ((uint64_t)(sub_1422ce6f0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a74c0());
    }
    return (uint64_t)v1;
}
