#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212c980.h"
#include "unsorted/140014c60.h"
#include "unsorted/140096e60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144ea3070.h"
#include "unsorted/1454dce70.h"

void sub_14212c980(struct s_144ea3f30_0 *a1, struct s_14212c980_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint64_t local_10;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_10) != 0) {
            sub_1454dce70(v1 + 5176, local_10);
        }
    }
    return;
}
