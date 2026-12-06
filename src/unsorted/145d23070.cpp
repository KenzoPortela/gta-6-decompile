#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d23070.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a98530.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416db440.h"
#include "unsorted/142fd2fb0.h"
#include "unsorted/1458771e0.h"

uint64_t sub_145d23070(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a7f8c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a7f8c8, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1416db440, sub_142fd2fb0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458771e0());
    }
    return (uint64_t)v1;
}
