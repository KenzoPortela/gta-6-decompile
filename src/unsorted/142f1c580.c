#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1c580.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140531240.h"
#include "unsorted/141b16390.h"
#include "unsorted/142ebd1a0.h"

uint64_t sub_142f1c580(uint32_t a1)
{
    struct s_141b16390_0 *v1;

    v1 = *(ptr_u *)&g_14a922bd8;
    if (a1 == 0x385530ba) {
        return sub_141b16390(v1, 0xc0000003);
    }
    if (a1 != 0x499ed34d) {
        return sub_142ede700();
    }
    return sub_141b16390(v1, 0xc0000002);
}
