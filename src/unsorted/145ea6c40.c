#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea6c40.h"
#include "unsorted/142225840.h"

void *sub_145ea6c40(struct s_145ea6c40_0 *a1, uint32_t a2)
{
    while (a1 != NULL) {
        if (a1->f0x0_32 == a2) {
            return (void *)a1;
        }
        a1 = (struct s_145ea6c40_0 *)a1->f0x10_64;
    }
    a1 = NULL;
    return (void *)a1;
}
