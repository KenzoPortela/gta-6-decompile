#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206a9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450bc930.h"

void sub_14206a9b0(struct s_14206a9b0_0 *a1, struct s_1450bcc40_1 *a2)
{
    uint64_t v1;
    struct s_1450bcc00_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_1450bcc00_0 *)a1->f0x10_64;
    if (v1 == (uint64_t)sub_1450bcc40) {
        sub_1450bcc40(v2, a2, 64); return;
    }
    if (v1 == (uint64_t)sub_1450bcc00) {
        sub_1450bcc00(v2, a2, 0); return;
    }
    if (v1 == (uint64_t)sub_1450be640) {
        sub_1450be640(v2, a2, 64); return;
    }
    ((fn_t)v1)(v2, a2, sub_1450be640); return;
}
