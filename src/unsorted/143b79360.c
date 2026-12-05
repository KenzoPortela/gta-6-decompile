#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145871ef0.h"

void sub_143b79360(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(24);
    if (v1 != 0) {
        *(uint128_u *)v1 = 0;
        sub_145871ef0(v1 + 16);
    }
    return;
}
