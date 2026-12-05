#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143989ee0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1412d2090.h"

int8_t sub_143989ee0(struct s_143989ee0_0 *a1, int32_t a2)
{
    struct s_143989ee0_32 *v1;
    int32_t v2;

    v1 = (struct s_143989ee0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        return ((v1->f0x4_32 ^ 3) | ~v1->f0x0_32) != 0;
    }
    v2 = 0;
    for (;;) {
        if (v2 >= a2) break;
        a1 = (struct s_143989ee0_0 *)a1->f0x80_64;
        if (a1 == NULL) break;
        v1 = (struct s_143989ee0_32 *)a1->f0x18_64;
        if (v1 != NULL) {
            return ((v1->f0x4_32 ^ 3) | ~v1->f0x0_32) != 0;
        }
        v2 = v2 + 1;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbef18 + 24);
    if (v1 == NULL) {
        return 1;
    }
    return ((v1->f0x4_32 ^ 3) | ~v1->f0x0_32) != 0;
}
