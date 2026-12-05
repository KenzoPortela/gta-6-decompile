#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8ba00.h"
#include "unsorted/140001000.h"
#include "unsorted/1409b2a60.h"
#include "unsorted/140a7c440.h"
#include "unsorted/140addfd0.h"

void sub_143c8ba00(struct s_143c8ba00_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = (a2 ^ 1) | a3;
    if (v1 == 0) {
        sub_140addfd0(*(uint64_u *)&g_14a9b3e18, 7, 0xca7736ed);
        a1->f0x10dc8_32 = 0xffffffff;
        sub_1409b2a60(a1);
    } else if (a3 == 0) {
        return;
    }
    sub_140a7c530(a1, 17, v1); return;
}
