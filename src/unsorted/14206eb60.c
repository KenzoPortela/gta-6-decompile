#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206eb60.h"
#include "unsorted/140013a90.h"
#include "unsorted/1401e8e10.h"
#include "unsorted/1415175b0.h"
#include "unsorted/144dd7160.h"

int8_t sub_14206eb60(uint32_t a1, struct s_1415175d0_1 *a2)
{
    uint64_t v1, v3;
    struct s_14206eb60_32 *v2;
    uint8_t v4;

    v1 = sub_1415175d0(a1, a2);
    if (v1 != 0) {
        v2 = (struct s_14206eb60_32 *)sub_144dd7540(a1);
        if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0) {
            v3 = 0;
        } else {
            v3 = v2->f0x898_64;
        }
        v4 = v3 != v1;
    } else {
        v4 = 0;
    }
    return v4;
}
