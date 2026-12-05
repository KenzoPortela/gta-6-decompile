#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9ecb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bf20.h"
#include "unsorted/141601860.h"
#include "unsorted/1419fec00.h"
#include "unsorted/1422d2be0.h"
#include "unsorted/1423010a0.h"
#include "unsorted/14586e090.h"

uint64_t sub_145c9ecb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859590)), ((uint64_t)(class_1461a9090__vf9)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141601860)), ((uint64_t)(sub_1423010a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146859557 = sub_1419fec00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586e1e0());
    }
    return (uint64_t)v1;
}
