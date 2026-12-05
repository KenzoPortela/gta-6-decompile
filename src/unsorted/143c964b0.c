#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c964b0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/144f97130.h"

uint64_t sub_143c964b0(struct s_143c964b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1e50_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x1e50_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}
