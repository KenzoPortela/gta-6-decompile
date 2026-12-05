#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143811c10.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1438072f0.h"
#include "unsorted/144d9a260.h"

void sub_143811c10(void)
{
    uint64_t v1, v2;

    sub_143807b30();
    v1 = *(uint64_u *)&g_148fe6890;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fe6890 = 0;
    *(uint32_u *)&g_148fe6888 = 0;
    sub_143807800();
    v2 = *(uint64_u *)&g_148fe68a0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148fe68a0 = 0;
    *(uint32_u *)&g_148fe6898 = 0;
    return;
}
