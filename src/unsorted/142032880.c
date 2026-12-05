#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142032880.h"
#include "unsorted/142032840.h"
#include "unsorted/144e4af00.h"

struct s_142032880_0 *sub_142032880(struct s_142032880_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return a1;
    }
    return sub_144e4b670(v1, a1->f0x80_32);
}
