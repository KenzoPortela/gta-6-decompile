#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142150020.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14016cf40.h"
#include "unsorted/140424680.h"
#include "unsorted/144e622b0.h"

void sub_142150020(struct s_144e62380_0 *a1, struct s_142150020_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint8_t local_9;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_140424690(v1, local_9); return;
        }
    }
    return;
}
