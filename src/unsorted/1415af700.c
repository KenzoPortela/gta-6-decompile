#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415af700.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401f13d0.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c371e0.h"
#include "unsorted/1437ea390.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ec8b40.h"

void sub_1415af700(struct s_14074bad0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = (uint32_t)sub_14074bad0(a1, a2);
    if (v1 != 0) {
        sub_144ec8b40();
        sub_1401f13d0(sub_140c1a840(), v1);
    }
    v2 = (void *)a1 + 24;
    sub_140004b40(v2);
    sub_1437ea3a0((void *)a1 + 56, a2);
    v3 = (void *)sub_140c373a0(a2);
    if (v3 != NULL) {
        VCALL(v3, 6)(v3, a1);
    }
    sub_144d9dab0(v2); return;
}
