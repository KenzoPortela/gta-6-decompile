#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e8cc90.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1412879e0.h"
#include "unsorted/14143d110.h"
#include "unsorted/143ed7dc0.h"

uint64_t sub_141e8cc90(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe64e6fdb800c630c);
    *(ptr_u *)local_28 = v1;
    if (v1 != NULL) {
        v2 = sub_14143d9f0(a1, 0xcc373ecaf783039f);
        *(uint64_u *)&local_28[8] = v2;
        if (v2 != 0) {
            sub_143eda2c0(local_28);
            return sub_143eda340(v1);
        }
        v1 = (struct s_1412879e0_0 *)v2;
    }
    return (uint64_t)v1;
}
