#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbbf30.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140111840.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fbbfa0.h"

void *sub_144fbbf30(struct s_144fbbfa0_0 *a1, struct s_144fbbf30_1 *a2)
{
    void *v1;
    struct s_144fbbf30_32 *v2;

    if (a2->f0x40_64 == 0) {
        v1 = (void *)a2 + 264;
        sub_140004b40(v1);
        if (a2->f0x40_64 == 0) {
            sub_144fbbfa0(a1, a2, 0);
        }
        sub_144d9dab0(v1);
    }
    v2 = (struct s_144fbbf30_32 *)a2->f0x40_64;
    if (v2 == NULL || v2->f0x94_8 == 0) {
        v2 = NULL;
    }
    return (void *)v2;
}
