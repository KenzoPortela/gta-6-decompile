#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142022270.h"
#include "unsorted/140aabe60.h"
#include "unsorted/144d9a260.h"

struct s_142022270_16 *sub_142022270(void)
{
    struct s_142022270_16 *v1;

    v1 = (struct s_142022270_16 *)sub_144d9c160(104, 8);
    if (v1 != NULL) {
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
