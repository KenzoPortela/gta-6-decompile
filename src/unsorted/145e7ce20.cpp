#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7ce20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1448bc050.h"
#include "unsorted/1448bc0e0.h"
#include "unsorted/145874b80.h"

uint64_t sub_145e7ce20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d99990;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d99990, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448bc050, sub_1448bc090, sub_140c10490);
        *(uint64_u *)&g_146d99953 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145874b80());
    }
    return (uint64_t)v1;
}
