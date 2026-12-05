#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb1740.h"
#include "unsorted/141661c00.h"
#include "unsorted/141ad0fd0.h"
#include "unsorted/1425a3930.h"

int32_t sub_145cb1740(void)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    bool v4;

    *(uint64_u *)&g_14aa414f8 = sub_141662430(0);
    *(uint64_u *)&g_14aa41500 = sub_141662430(0);
    v1 = sub_141ad0fd0(sub_1425a56f0, 0, 0x5000, 1, 0x3f00, 0x4dae2c6c, 0);
    *(uint64_u *)&g_14aa31c20 = v1;
    v2 = *(uint8_t *)&g_14aa31c18;
    if ((v2 & 1) != 0) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    v3 = 0xfffffc19;
    do {
        Sleep(10);
        v4 = v3 == 0;
        v3 = v3 + 1;
    } while (((v4 | *(uint8_t *)&g_14aa31c18) & 1) == 0);
    if (v4) {
        __trap("bp");
    }
    return v3;
}
