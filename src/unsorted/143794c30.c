#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143794c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140086830.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/140b06e80.h"
#include "unsorted/14302ed40.h"

int8_t class_14650d080__vf5(uint64_t a1, struct s_143794c30_1 *a2)
{
    uint8_t v1, v4;
    struct s_140a22d30_0 *v2;
    struct s_140b07760_0 *v3;
    uint64_t v5;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_140b07760_0 *)sub_140a22e50(v2, v1);
    if (v3 == NULL) {
        v4 = 2;
    } else {
        v5 = sub_14302ed40(sub_140a22d30(v2, v1), v3);
        v4 = 2 - (uint8_t)v5;
    }
    return v4;
}
