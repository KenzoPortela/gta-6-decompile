#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b6fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1404a9320.h"
#include "unsorted/1416cfb60.h"
#include "unsorted/143d31b00.h"
#include "unsorted/143d63370.h"
#include "unsorted/1450563d0.h"

void sub_1457b6fa0(struct s_1457b6fa0_0 *a1)
{
    uint32_t v1;
    struct s_143d31b00_0 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1404a9330(v1) == 2) {
        sub_1416cfb60(v1); return;
    }
    sub_143d63370(*(uint64_u *)&g_14ab56e30, a1);
    v2 = (struct s_143d31b00_0 *)sub_145057780(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_143d31b00(v2); return;
}
