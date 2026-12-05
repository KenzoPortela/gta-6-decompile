#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d627d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/143610940.h"
#include "unsorted/145918e40.h"
#include "unsorted/145b2d8c0.h"
#include "unsorted/145ee0170.h"

uint64_t sub_145d627d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5bf68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5bf68)), ((uint64_t)(sub_145ee0170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143610940)));
        *(uint64_u *)&g_146b5beeb = sub_145918ed0();
    }
    return (uint64_t)v1;
}
