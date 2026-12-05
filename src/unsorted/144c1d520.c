#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d520.h"
#include "unsorted/140001000.h"
#include "unsorted/140333c90.h"
#include "unsorted/1404b0330.h"
#include "unsorted/141dcc620.h"
#include "unsorted/143242820.h"

void sub_144c1d520(uint8_t a1)
{
    struct s_143243af0_1 *v1;
    void *v2;

    v1 = (struct s_143243af0_1 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140333d10() != 0) {
            v2 = *(ptr_u *)&g_14aae3818;
            if (v2 != NULL) {
                sub_143243af0(*(uint64_u *)v2 + 0x27940, v1); return;
            }
        }
    }
    return;
}
