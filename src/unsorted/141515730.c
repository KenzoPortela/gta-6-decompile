#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141515730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/140995080.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144faa920.h"

struct s_141515760_0 *sub_141515730(struct s_141515730_0 *a1)
{
    struct s_141515760_0 *v1;

    v1 = (struct s_141515760_0 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_141515760(v1);
}

struct s_141515760_16 *sub_141515760(struct s_141515760_0 *a1)
{
    struct s_141515760_16 *v1;

    v1 = (struct s_141515760_16 *)sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((v1->f0x10_8 & 2) != 0) {
        return v1;
    }
    return sub_140995130((void *)a1 + 24);
}
