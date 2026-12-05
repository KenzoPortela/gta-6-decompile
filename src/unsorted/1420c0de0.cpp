#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c0de0.h"
#include "unsorted/14001b330.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"

uint64_t sub_1420c0de0(void *a1, void *a2)
{
    void *v1;
    v256_t v2, v3, v4;

    if (a2 != NULL) {
        v1 = (void *)sub_144f97130(160);
        ((struct class_146681330 *)((struct class_146681330 *)v1))->ctor();
        v2 = *(v256_u *)(((char *)(a2)) + 32);
        v3 = *(v256_u *)(((char *)(a2)) + 64);
        v4 = *(v256_u *)(((char *)(a2)) + 96);
        *(v256_u *)(((char *)(v1)) + 16) = *(v256_u *)a2;
        *(v256_u *)(((char *)(v1)) + 48) = v2;
        *(v256_u *)(((char *)(v1)) + 80) = v3;
        *(v256_u *)(((char *)(v1)) + 112) = v4;
        *(uint32_u *)(((char *)(v1)) + 144) = 2;
    } else {
        v1 = (void *)sub_144f97130(32);
        class_146681060__ctor((struct class_146681060 *)v1);
        *(uint128_t *)(((char *)(v1)) + 16) = *(uint128_t *)a1;
    }
    return (uint64_t)v1;
}
