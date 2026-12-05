#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bbac60.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/14127ae20.h"
#include "unsorted/14180e8a0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/1458a7f60.h"

void class_1465c86d0::vf4()
{
    struct s_144db7a60_0 *v1;
    struct s_141bbac60_32 *v2;
    void *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_141bbac60_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450b0430(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = (void *)this->f0x8_64;
    if (*(uint8_t *)(((char *)(v3)) + 17) == 1) {
        local_20 = 0;
        local_28 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_14127ae20)), 0, &local_20)));
        sub_140bdcb10(v1, &local_28);
        v3 = (void *)this->f0x8_64;
    }
    if (*(uint8_t *)(((char *)(v3)) + 16) == 1) {
        sub_1458a7f60(this); return;
    }
    return;
}
