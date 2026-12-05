#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fec8f0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bf10.h"

int8_t sub_141fec8f0(uint32_t a1)
{
    struct s_14501bf10_0 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_14501bf10_0 *)sub_144dd7540(a1);
    v2 = v1 != NULL;
    if (v2) {
        v3 = (uint8_t)sub_14501bf10(v1);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}
