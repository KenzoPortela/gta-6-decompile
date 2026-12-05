#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa9c50.h"
#include "unsorted/140007b80.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/141079700.h"

void sub_144aa9c50(uint32_t a1, struct s_141079700_0 *a2)
{
    uint64_t v1;
    struct s_144aa9c50_32 *v2;

    v1 = sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144aa9c50_32 *)sub_140d52800(v1 + 400);
    sub_141079700(a2, v2->f0x0_64, v2->f0x8_64); return;
}
