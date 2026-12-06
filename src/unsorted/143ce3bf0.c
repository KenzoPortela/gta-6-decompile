#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce3bf0.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145855030.h"

void sub_143ce3bf0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x38e933fa)   != 0) {
                VCALL(v1, 10)(v1, 0); return;
            }
        }
    }
    return;
}
