#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a57130.h"
#include "unsorted/140001000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int8_t sub_141a57130(struct s_141a57130_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632), 68);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 149)(v1)   != 0) {
            v2 = VCALL(v1, 150)(v1);
            if ((uint8_t)v2 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
