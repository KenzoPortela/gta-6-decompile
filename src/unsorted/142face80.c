#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142face80.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1440cbe50.h"

struct s_1440cbe50_0 *sub_142face80(struct s_142face80_0 *a1)
{
    struct s_1440cbe50_0 *v1;

    v1 = (struct s_1440cbe50_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_1440cbe50(v1, a1->f0x0_32, a1->f0x4_8);
}
