#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f1440.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140d8a760.h"
#include "unsorted/14178a960.h"
#include "unsorted/141b16200.h"
#include "unsorted/1422e0100.h"
#include "unsorted/144ec8b40.h"

void sub_1444f1440(void)
{
    struct s_140b83fc0_0 *v1;
    struct s_1422e0100_0 *v2;
    uint32_t local_1c;

    sub_144ec8b40();
    v1 = (struct s_140b83fc0_0 *)sub_14178a960();
    sub_144ec8b40();
    v2 = (struct s_1422e0100_0 *)sub_140d8a760();
    sub_140b83fc0(v1, &local_1c);
    if (local_1c != 0x9099abe4) {
        sub_141b16200(v1, 0x9099abe4);
        sub_1422e0100(v2, 228); return;
    }
    return;
}
