#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145871ef0.h"

void *sub_143b79360(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        sub_145871ef0(v1 + 16);
    }
    return v1;
}
