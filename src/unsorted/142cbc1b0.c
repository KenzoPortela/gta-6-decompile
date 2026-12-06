#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbc1b0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/144d9a260.h"

void *sub_142cbc1b0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        sub_14002fc10(v1 + 24);
    }
    return v1;
}
