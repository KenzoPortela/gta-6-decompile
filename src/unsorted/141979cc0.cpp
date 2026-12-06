#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141979cc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/143503300.h"

uint64_t sub_141979cc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b3c9b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b3c9b0, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143504a70, sub_143504ab0, sub_140c10490);
        sub_141293be0(&g_146b3c98f, 0x69959b7f, 176, sub_140c10490);
    }
    return (uint64_t)v1;
}
