#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed4120.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/144d9a260.h"

void sub_143ed4120(void)
{
    struct s_143ed4120_32 *v1;

    v1 = (struct s_143ed4120_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, 0, 0);
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}
