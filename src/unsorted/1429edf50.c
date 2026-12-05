#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429edf50.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051d40.h"
#include "unsorted/140350170.h"
#include "unsorted/1403501b0.h"
#include "unsorted/142084fa0.h"

float sub_1429edf50(struct s_1429edf50_0 *a1)
{
    uint64_t v1, v2;
    struct s_140350210_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140350210_0 *)sub_140350170(local_10);
    }
    return sub_142084fa0(v3);
}
