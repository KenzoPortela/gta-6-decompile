#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434008e0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/14066e950.h"
#include "unsorted/140a173f0.h"

void sub_1434008e0(struct s_14066e950_0 *a1)
{
    uint8_t local_188[80];
    uint8_t local_138[281];

    sub_140a18d00(local_188);
    sub_140a18990(local_138);
    *(v256_u *)&local_138[240] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_138[280] = *(uint8_t *)&local_138[280] & 0xfc;
    *(uint64_u *)&local_138[272] = 0;
    sub_14066e950(a1, local_188);
    return;
}
