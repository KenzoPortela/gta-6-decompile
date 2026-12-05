#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141825350.h"
#include "unsorted/14139b230.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

void sub_141825350(void *a1)
{
    void *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144f61e80(&local_1c);
    v1 = (void *)(sub_144f61f30(local_1c) + 1208);
    local_18 = *(uint64_u *)a1;
    sub_141825390(v1, &local_18);
    return;
}

void sub_141825390(void *a1, void *a2)
{
    void *v1;
    uint64_t local_18;

    v1 = a1 + 176;
    sub_14139b230(v1);
    local_18 = *(uint64_u *)a2;
    sub_1416f5f00(v1, &local_18);
    return;
}
