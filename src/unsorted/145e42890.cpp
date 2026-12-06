#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e42890.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141945960.h"
#include "unsorted/1443e9980.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457ef020.h"
#include "unsorted/145e47760.h"

uint64_t sub_145e42890(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d27aa0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d27aa0, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141945960, sub_145e47760, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef020());
    }
    return (uint64_t)v1;
}
