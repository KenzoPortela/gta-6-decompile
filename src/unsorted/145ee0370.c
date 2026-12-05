#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ee0370.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_145ee0370(struct s_145ee0370_0 *a1)
{
    struct s_145ee0370_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_145ee0370_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = sub_144e6ea40(v1->f0x9c_32);
            if (v2 != 0) {
                return sub_144e6e9f0(v2);
            }
        }
    }
    return 0;
}
