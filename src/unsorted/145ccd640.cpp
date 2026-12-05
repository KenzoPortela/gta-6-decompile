#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccd640.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1427da5d0.h"
#include "unsorted/1427e3440.h"
#include "unsorted/1457746d0.h"

uint64_t sub_145ccd640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146918370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146918370)), ((uint64_t)(class_1462eecf0__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427e36d0)), ((uint64_t)(sub_1427e3700)), ((uint64_t)(sub_1427da5d0)));
        sub_141293be0(&g_14691834d, 0x3cf08fea);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746d0());
    }
    return (uint64_t)v1;
}
