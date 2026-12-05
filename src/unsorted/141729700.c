#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141729700.h"
#include "unsorted/1401291e0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/141729740.h"

uint64_t sub_141729700(uint32_t a1, uint32_t a2)
{
    struct s_141729740_3 *v1;
    uint64_t v2;

    v1 = (struct s_141729740_3 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_141729740(&g_14abb6920, a1, a2, v1);
    }
    return v2;
}
