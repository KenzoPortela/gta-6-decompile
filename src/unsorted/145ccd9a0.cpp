#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccd9a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1427da5d0.h"
#include "unsorted/1427e1eb0.h"
#include "unsorted/1427e1ec0.h"
#include "unsorted/1457746d0.h"

uint64_t sub_145ccd9a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469186b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469186b0, class_1462ef540__vf24);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1427e1ec0, sub_1427e1ef0, sub_1427da5d0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746d0());
    }
    return (uint64_t)v1;
}
