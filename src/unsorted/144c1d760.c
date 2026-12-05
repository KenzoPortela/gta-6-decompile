#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d760.h"
#include "unsorted/140333c90.h"
#include "unsorted/141dcc620.h"

void sub_144c1d760(uint8_t a1)
{
    void *v1;

    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            *(uint8_t *)(*(uint64_u *)v1 + 0x27962) = a1;
        }
    }
    return;
}
