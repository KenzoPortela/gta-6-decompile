#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d23b10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409add40.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142f78b60.h"
#include "unsorted/1456e3a30.h"
#include "unsorted/1458722e0.h"
#include "unsorted/145d23ce0.h"

uint64_t sub_145d23b10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a92b90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a92b90, sub_1409add40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d23ce0, sub_142f78b60, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458723a0());
    }
    return (uint64_t)v1;
}
