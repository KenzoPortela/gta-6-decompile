#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ff0f0.h"
#include "unsorted/14018ad80.h"
#include "unsorted/1402a4f40.h"
#include "unsorted/145ca9260.h"
#include "unsorted/145cb3110.h"

int32_t sub_1423ff0f0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[32];

    if (*(uint8_t *)&g_14aa31c52 == 1) {
        sub_145ca9740(a2, local_38, 32);
        sub_1402a4f40(1);
        v1 = sub_145cb3110(local_38, a2);
        sub_1402a4f40(0);
        v2 = v1;
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}
