#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fea8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1451ad2b0.h"

int8_t sub_141fea8a0(uint32_t a1, uint32_t a2)
{
    struct s_141fea8a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141fea8a0_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1407d45a0(a2) == 0) {
        v2 = sub_144f68b80(v1->f0x9c_32);
        if (v2 != 0 && *(uint8_t *)(v2 + 0x5ed9) == 0) {
            return *(uint8_t *)(v2 + 0x5ed8) ^ 1;
        }
    }
    return 0;
}
