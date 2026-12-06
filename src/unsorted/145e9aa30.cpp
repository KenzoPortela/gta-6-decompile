#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e9aa30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/14312c8c0.h"
#include "unsorted/144ca33d0.h"
#include "unsorted/145861470.h"

uint64_t sub_145e9aa30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ded290;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ded290, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144ca33d0, sub_144ca3420, sub_140c10490);
        *(uint64_u *)&g_146ded229 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458614e0());
    }
    return (uint64_t)v1;
}
