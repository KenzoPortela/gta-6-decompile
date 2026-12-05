#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaf9f0.h"
#include "unsorted/144f66800.h"

void sub_143eaf9f0(void *a1, void *a2)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, a2,   &v1);
    *(uint64_u *)a1 = v1;
    return;
}
