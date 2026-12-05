#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142723e50.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1439df950.h"
#include "unsorted/144057c50.h"
#include "unsorted/14405b4d0.h"
#include "unsorted/14405b600.h"

void sub_142723e50(uint64_t a1, struct s_142723e50_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x90_32;
    if (v1 > 231) {
        if (v1 == 341) {
            sub_1439e1660(a2); return;
        }
        if (v1 == 232) {
            sub_14405b600(a2); return;
        }
    } else {
        if (v1 == 105) {
            sub_14405b4d0(a2); return;
        }
        if (v1 == 226) {
            sub_144057c50(a2); return;
        }
    }
    return;
}
