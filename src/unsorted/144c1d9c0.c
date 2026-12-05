#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d9c0.h"
#include "unsorted/140333c90.h"
#include "unsorted/141dcc620.h"
#include "unsorted/143242820.h"

void sub_144c1d9c0(uint8_t a1, uint8_t a2, uint128_t a3)
{
    void *v1;

    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            sub_143243cd0(*(uint64_u *)v1 + 0x27940, a1, a2, a3); return;
        }
    }
    return;
}
