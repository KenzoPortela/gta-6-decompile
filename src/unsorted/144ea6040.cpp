#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea6040.h"
#include "unsorted/1400485b0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea60a0.h"

void *class_1461d96f0::vf8(void *a2)
{
    struct s_144ea60a0_0 *v1;
    void *v2;
    uint128_t local_18;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 1008);
    v1 = (struct s_144ea60a0_0 *)this->f0x410_64;
    if (v1 == NULL) {
        v2 = (void *)this->f0x3e8_64;
        if (v2 != NULL) {
            local_18 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_18, a2);
        }
    } else {
        sub_144ea60a0(v1, a2);
    }
    return a2;
}
