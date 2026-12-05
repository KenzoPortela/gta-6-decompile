#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fafe80.h"
#include "unsorted/140001000.h"
#include "unsorted/140084350.h"
#include "unsorted/1405139a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144fdec90.h"

void *sub_141fafe80(struct class_1462f89e0 *a1)
{
    struct s_141fafe80_32 *v1;
    struct s_141fafe80_33 *v2;

    v1 = (struct s_141fafe80_32 *)sub_144fdec90(a1);
    if (v1 != NULL) {
        v2 = (struct s_141fafe80_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return (void *)v2->f0x898_64;
        }
    }
    return NULL;
}
