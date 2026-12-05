#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14483f780.h"
#include "unsorted/144d9a260.h"

void sub_14483f780(void)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_144d9c160(576);
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = 0;
        do {
            *(uint128_u *)(v1 + v3) = 0;
            v3 = v3 + 16;
        } while (v3 != 144);
        v1 = v1 + 144;
        v2 = v2 + 144;
    } while (v2 != 576);
    return;
}
