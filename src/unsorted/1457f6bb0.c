#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f6bb0.h"
#include "unsorted/140007210.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f924c0.h"

void sub_1457f6bb0(struct s_1457f6bb0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1 + 20;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = sub_144f93cf0(*(uint64_u *)(v2 + 32));
    sub_1406e81b0(v1, v2, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144e59150(*(uint32_u *)(v2 + 156)) + 42), (uint32_t)v3); return;
}
