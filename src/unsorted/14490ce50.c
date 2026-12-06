#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14490ce50.h"
#include "unsorted/1404de320.h"

struct s_14490ce50_16 *sub_14490ce50(void *a1, struct s_14490ce50_1 *a2)
{
    struct s_14490ce50_16 *v1;

    v1 = (struct s_14490ce50_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x568_32 = (*(uint32_u *)a1 & 3) | (v1->f0x568_32 & 0xfffffffc);
    }
    return v1;
}
