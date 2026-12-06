#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bac620.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144dd5cf0.h"

void sub_144bac620(void *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = a1 + 48;
    v2 = sub_14221c180(a2);
    v3 = (uint64_t)a1 + ((uint64_t)(uint32_t)sub_14221c1a0(a2) << 3) + 32;
    *(uint64_u *)v3 = *(uint64_u *)v3 - v2;
    sub_144dd6500(v1, a2); return;
}
