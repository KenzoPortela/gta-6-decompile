#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d1090.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14203f0e0.h"
#include "unsorted/143680930.h"
#include "unsorted/1436809e0.h"
#include "unsorted/1458bf180.h"
#include "unsorted/1458d1100.h"

uint64_t sub_1458d1090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b75048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b75048)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203f0e0)), ((uint64_t)(sub_143680930)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b74fcb = sub_1458bf180();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d1100());
    }
    return (uint64_t)v1;
}
