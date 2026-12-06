#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445155b0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/142822e70.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/145867430.h"

int32_t sub_1445155b0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a1;
    sub_144ec8b40();
    if (sub_140c1a850(sub_140c1a840(), a2) == 0) {
        return 0;
    }
    if (a1 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v3 = sub_145867430(a2, a3, 1, a4);
    } else {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v3 = sub_1428239c0(a2, a3, 1, a4);
    }
    if ((uint8_t)v3 != 0) {
        return v2;
    }
    return 0;
}
