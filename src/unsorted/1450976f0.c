#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450976f0.h"
#include "unsorted/1401edbd0.h"

void *sub_1450976f0(struct s_1450976f0_0 *a1, struct s_1450976f0_0 *a2)
{
    struct s_1450976f0_0 *v1;

    v1 = a1 != NULL ? a1 : a2;
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1->f0x28_64;
}
