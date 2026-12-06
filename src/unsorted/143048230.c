#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143048230.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14599fb30.h"
#include "unsorted/145b93570.h"
#include "unsorted/145c334a0.h"
#include "unsorted/145c33600.h"
#include "unsorted/145c33830.h"

void sub_143048230(void)
{
    struct s_143048230_32 *v1;

    sub_14599fb30(*(uint64_u *)&g_14ab7f988);
    v1 = *(ptr_u *)&g_14ab7f988;
    if (v1 != NULL) {
        v1->f0x258_64 = 8;
        sub_145b93570(v1->f0x248_64, v1->f0x252_16);
        sub_145c334a0((void *)v1 + 504);
        sub_145c33600((void *)v1 + 240);
        sub_145c33830(v1);
        sub_144d9c130(v1, 128);
    }
    *(uint64_u *)&g_14ab7f988 = 0;
    return;
}
