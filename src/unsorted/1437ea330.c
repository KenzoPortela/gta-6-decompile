#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ea330.h"
#include "unsorted/140004b40.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140c371e0.h"
#include "unsorted/1437ea390.h"
#include "unsorted/144d9dab0.h"

void sub_1437ea330(struct s_1437ea490_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    sub_1437ea3a0((void *)a1 + 56, a2);
    sub_144d9dab0(v1);
    v2 = (void *)sub_140c373a0(a2);
    if (v2 != NULL) {
        VCALL(v2, 6)(v2, a1);
    }
    sub_1437ea490(a1); return;
}
