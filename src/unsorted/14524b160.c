#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14524b160.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144e4f4f0.h"

void sub_14524b160(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_144e4f4f0_0 *v1;
    uint8_t local_28[12];

    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    *(uint64_u *)local_28 = a2;
    *(uint32_u *)&local_28[8] = a3;
    sub_1403d6d40(v1, a1, local_28);
    return;
}
