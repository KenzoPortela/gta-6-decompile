#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418747a0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14050c330.h"
#include "unsorted/140c80b90.h"
#include "unsorted/1422fa340.h"
#include "unsorted/142a802b0.h"

void sub_1418747a0(struct s_1418747a0_0 *a1, uint32_t a2)
{
    struct s_1418747a0_32 *v1;
    uint64_t v2;
    uint32_t local_1c;

    sub_1422fa340(&local_1c);
    v1 = (struct s_1418747a0_32 *)sub_140c80c30(a1->f0x78_64, local_1c);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x40_32;
    }
    sub_142a802b0(a1, v2, a2); return;
}
