#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8e170.h"
#include "unsorted/140049600.h"
#include "unsorted/14044d8f0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/14078c390.h"
#include "unsorted/140bb83a0.h"
#include "unsorted/141c3cee0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144faa920.h"

void sub_143c8e170(struct s_143c8e170_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_143c8e170_33 *v3;

    v1 = a1->f0x0_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143c8e170_33 *)sub_140bb8540(v2);
    if ((uint8_t)sub_141c3cee0(v2, a1->f0x8_8) == 0) {
        if ((uint8_t)sub_144e72530(v2) == 0) {
            sub_14044d8f0(v2); return;
        }
        v4 = *(uint32_u *)*(uint64_u *)(sub_144fab120(v2) + 416);
        if ((uint8_t)sub_14062de20(v4) != 0) {
            sub_14044d8f0(v2); return;
        }
        if ((uint8_t)sub_14078c390(v2) != 0) {
            sub_14044d8f0(v2); return;
        }
        v5 = 7;
    } else {
        v5 = 8;
    }
    v3->f0x68_32 = v5;
    v6 = *(uint32_u *)v1;
    sub_14044d8f0(v6); return;
}
