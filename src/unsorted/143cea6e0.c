#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cea6e0.h"
#include "unsorted/142f65de0.h"
#include "unsorted/143cdc770.h"
#include "unsorted/143cdc7f0.h"
#include "unsorted/143cdc810.h"

void sub_143cea6e0(uint32_t a1, uint32_t a2)
{
    if (a2 > 6) {
        sub_142f6bdb0(a1, a2); return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_143cdc7f0(a1, 0, 84); return;
    case 1:
        sub_143cdc770(a1, 0, 84); return;
    case 2:
        sub_143cdc810(a1, 0, 84); return;
    case 3:
        sub_143cdc8b0(a1, 0, 84); return;
    case 4: case 5:
        sub_142f69f50(a1, 0, 84); return;
    case 6:
        sub_142f6bdb0(a1, 6, 84); return;
    default:
        __unreachable();
    }
}
