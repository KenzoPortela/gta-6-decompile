#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3c1a0.h"
#include "unsorted/140bdd950.h"
#include "unsorted/140bdd980.h"
#include "unsorted/141d64fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b92530.h"

void sub_145b3c1a0(void)
{
    uint64_t v1;

    sub_145b92530(&g_147b94da0);
    v1 = *(uint64_u *)&g_147b95508;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147b95508 = 0;
    *(uint32_u *)&g_147b95510 = 0;
    sub_141d64fa0(); return;
}
