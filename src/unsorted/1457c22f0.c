#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c22f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/145305070.h"

int32_t sub_1457c22f0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    if ((uint32_t)sub_144db6280(a1) == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        if (sub_145305130(a1, v1) == a2) break;
        v2 = v1 + 1;
        if (v2 >= (uint32_t)sub_144db6280(a1)) {
            return 0xffffffff;
        }
        v1 = v2;
    }
    return v1;
}
