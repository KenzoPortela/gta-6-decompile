#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7a150.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c90520.h"
#include "unsorted/1421275d0.h"
#include "unsorted/1448c7930.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14586ee60.h"
#include "unsorted/145a3be80.h"

uint64_t sub_145e7a150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7938)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7990)), ((uint64_t)(sub_145a3be80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d90cc1 = sub_14586ee70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}
