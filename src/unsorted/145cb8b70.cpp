#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb8b70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/142648000.h"
#include "unsorted/1458178e0.h"
#include "unsorted/145818c70.h"
#include "unsorted/145ad6110.h"

uint64_t sub_145cb8b70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bcefd8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bcefd8, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ad6110, sub_142648000, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}
