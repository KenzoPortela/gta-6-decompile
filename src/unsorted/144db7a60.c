#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db7a60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"

void *sub_144db7a60(struct s_144db7a60_0 *a1)
{
    struct s_144db7a60_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144db7a60_32 *)a1->f0x10_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            return (void *)v1;
        }
    }
    return NULL;
}
