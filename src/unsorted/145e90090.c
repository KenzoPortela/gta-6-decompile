#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e90090.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/142146870.h"
#include "unsorted/144bf02b0.h"

uint64_t sub_145e90090(uint32_t a1)
{
    void *v1;

    *(uint64_u *)&g_14aad3ce8 = sub_141ade3c0();
    v1 = (void *)(a1 < 40 ? (uint64_t)a1 * 104 + (uint64_t)g_14aa4d770 : (uint64_t)&g_14aa4e7b0);
    return VCALL(v1, 4)(v1);
}
