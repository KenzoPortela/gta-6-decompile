#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14269db10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1401083f0.h"

void sub_14269db10(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149e1dac0;
    if (v1 <= a1) {
        if (v1 + *(uint64_u *)&g_149e1dac8 > a1) {
            return;
        }
    }
    v2 = *(uint64_u *)&g_149e1dad0;
    if (v2 <= a1) {
        if (((a1 == 0) | (v2 + *(uint64_u *)&g_149e1dac8 > a1)) != 0) {
            return;
        }
    } else if (a1 == 0) {
        return;
    }
    sub_140108890(a1 - 8); return;
}
