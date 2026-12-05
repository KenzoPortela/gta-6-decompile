#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212c090.h"
#include "unsorted/140014c60.h"
#include "unsorted/140096e60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144f1f060.h"

void sub_14212c090(struct s_144f1f360_0 *a1, struct s_14212c090_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_18) != 0) {
            *(uint128_t *)(v1 + 384) = local_18;
        }
    }
    return;
}
