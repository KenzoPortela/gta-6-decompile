#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ca260.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/144d9a260.h"

void sub_1425ca260(void)
{
    struct s_1425ca260_32 *v1;

    v1 = (struct s_1425ca260_32 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        sub_1401bd1f0((void *)v1 + 24, 0, 0);
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return;
}
