#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415d5f40.h"
#include "unsorted/1415d5f50.h"

uint64_t sub_1415d5f40(void *a1, uint32_t a2)
{
    return sub_1415d5f50(*(uint32_u *)(a1 + ((uint64_t)a2 << 2)));
}
