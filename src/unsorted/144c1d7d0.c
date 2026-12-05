#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d7d0.h"
#include "unsorted/140333c90.h"
#include "unsorted/141d20660.h"
#include "unsorted/141dcc620.h"

void sub_144c1d7d0(void)
{
    void *v1;

    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            sub_141d20660(*(uint64_u *)v1 + 0x27940); return;
        }
    }
    return;
}
