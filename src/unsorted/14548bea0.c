#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548bea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"

void *sub_14548bea0(uint32_t a1)
{
    struct s_14548bea0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14548bea0_33 *v4;

    v1 = (struct s_14548bea0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144db6280(v1->f0x8_64);
    v3 = 0;
    for (;;) {
        if ((uint32_t)v2 == v3) break;
        v4 = (struct s_14548bea0_33 *)sub_144db6390((void *)v1 + 64, v3);
        if (v4 == NULL) goto continue_14548beda;
        if ((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0) {
            return (void *)v4;
        }
    continue_14548beda:
        v3 = v3 + 1;
    }
    return NULL;
}
