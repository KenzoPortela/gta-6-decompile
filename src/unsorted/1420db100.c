#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420db100.h"
#include "unsorted/14018aa50.h"
#include "unsorted/141e72370.h"
#include "unsorted/1420dafc0.h"
#include "unsorted/144dad4b0.h"

void sub_1420db100(struct s_1420db100_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = v1 != 2 ? (v1 == 3 ? (uint32_t)0x34d90761 : 0xe4df46d5) : 0xdd245b9c;
    } else {
        v2 = 0xe4df46d5;
    }
    sub_144db33a0(*(uint64_u *)&g_149ce2270, v2); return;
}
