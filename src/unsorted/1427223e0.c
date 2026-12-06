#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427223e0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/144d9a260.h"

struct s_1427223e0_16 *sub_1427223e0(void)
{
    struct s_1427223e0_16 *v1;

    v1 = (struct s_1427223e0_16 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, 0, 0);
        sub_1401bd1f0((void *)v1 + 24, 0, 0);
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
