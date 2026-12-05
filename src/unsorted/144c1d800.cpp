#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d800.h"
#include "unsorted/140333c90.h"
#include "unsorted/141d20660.h"
#include "unsorted/141dcc620.h"
#include "unsorted/145aad680.h"

void sub_144c1d800(void)
{
    void *v1;

    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)(*(uint64_u *)v1 + 0x28108)))->vf1(); return;
        }
    }
    return;
}
