#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145074100.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401b2b00.h"

void sub_145074100(void)
{
    uint32_t v1, v3;
    uint8_t v2;
    void *v4, *v6;
    uint64_t v5;

    v1 = *(uint32_u *)&g_14abbef44;
    if (v1 == *(uint32_u *)&g_1498cc2b4) {
        return;
    }
    *(uint32_u *)&g_1498cc2b4 = v1;
    v2 = *(uint8_t *)&g_1498cc222;
    v3 = *(uint32_u *)&g_1498cc22c;
    if (v3 == 0) {
        sub_1401b2ba0(); return;
    }
    v4 = *(ptr_u *)&g_1498cc230;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        v5 = v5 + 8;
        *(uint64_u *)v6 = *(uint64_u *)v6 & (v2 == 0 ? (uint64_t)0xffffffffffffff : 0xff00ffffffffffff);
    } while ((uint64_t)v3 << 3 != v5);
    sub_1401b2ba0(); return;
}
