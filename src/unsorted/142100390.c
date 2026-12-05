#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142100390.h"
#include "unsorted/140095400.h"
#include "unsorted/140343780.h"
#include "unsorted/14087f1a0.h"
#include "unsorted/140b833e0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141722dd0.h"

void sub_142100390(struct s_141725940_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    sub_140ebb920(a1);
    v1 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    if (v2 >= 5) {
        if ((uint32_t)sub_140b83810(v1 + v2 + 8, ".swf") == 0) {
            sub_14087f1a0(a1);
            v3 = *(uint64_u *)a2 & 0xfffffffffffffffc;
            sub_141725940(a1, v3 + 12, (*(uint64_u *)v3 & 0x7fffffffffffffff) - 4);
            sub_141725940(a1, ".gfx", 0xffffffffffffffff); return;
        }
    }
    return;
}
