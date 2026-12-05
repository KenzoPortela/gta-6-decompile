#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c864b0.h"
#include "unsorted/1412ec180.h"
#include "unsorted/144f2aa50.h"

void sub_141c864b0(void)
{
    struct s_141c864b0_32 *v1;

    v1 = (struct s_141c864b0_32 *)sub_1412ec1f0();
    memset(sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32), 0, 384);
    memset(sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32) + 384, 0, 384);
    memset(sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32) + 768, 0, 384);
    memset(sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32) + 1152, 0, 384);
    memset(sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32) + 1536, 0, 384); return;
}
