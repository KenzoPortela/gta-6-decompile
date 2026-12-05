#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186a740.h"
#include "unsorted/14186a7b0.h"
#include "unsorted/14186a850.h"
#include "unsorted/144df2420.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/1450d8ed0.h"

void sub_14186a740(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144eda700(a1);
    if (v1 == 0) {
        return;
    }
    v2 = sub_1450dbe50(a1);
    if (v2 != 0) {
        sub_14186a850(v1 + 0x10d30, *(uint32_u *)(sub_144df8430(v2) + 64), 0); return;
    }
    sub_14186a7b0(v1 + 0x10d30); return;
}
