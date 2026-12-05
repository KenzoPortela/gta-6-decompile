#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce4d00.h"
#include "unsorted/140057650.h"
#include "unsorted/1401ebaa0.h"
#include "unsorted/1401ebab0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145813860.h"
#include "unsorted/145cec090.h"
#include "unsorted/145cec0c0.h"

uint64_t sub_145ce4d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc99b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc99b8)), ((uint64_t)(sub_1401ebaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cec090)), ((uint64_t)(sub_145cec0c0)), ((uint64_t)(sub_1457e6b20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145813860());
    }
    return (uint64_t)v1;
}
