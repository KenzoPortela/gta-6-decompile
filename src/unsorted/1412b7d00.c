#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b7d00.h"
#include "unsorted/140004b40.h"
#include "unsorted/14025ec80.h"
#include "unsorted/14375adf0.h"
#include "unsorted/144d9dab0.h"

int8_t sub_1412b7d00(uint64_t a1, uint32_t a2)
{
    bool v1;
    uint64_t local_20;

    local_20 = a1;
    sub_140004b40(&g_14ab444b8);
    v1 = sub_14375d280(&local_20, a2, 1) != 0;
    sub_144d9dab0(&g_14ab444b8);
    return v1;
}
