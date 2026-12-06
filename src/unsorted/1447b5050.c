#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b5050.h"
#include "unsorted/140003340.h"
#include "unsorted/144d9a260.h"

struct s_1447b5050_16 *sub_1447b5050(void)
{
    struct s_1447b5050_16 *v1;

    v1 = (struct s_1447b5050_16 *)sub_144d9c160(20, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x40c00000;
        *(uint64_u *)((void *)v1 + 8) = 0x3f8000003d4ccccd;
        v1->f0x10_32 = 0;
    }
    return v1;
}
