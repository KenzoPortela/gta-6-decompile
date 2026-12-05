#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd1490.h"
#include "unsorted/14002cd70.h"

void *sub_144dd1490(struct s_144dd1490_0 *a1, struct s_144dd1490_1 *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)a2->f0x8_64;
        if (v1 != NULL) {
            return v1;
        }
    }
    return (void *)a1->f0x8_64;
}
