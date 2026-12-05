#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142448f60.h"
#include "unsorted/140088c70.h"
#include "unsorted/140299090.h"

int8_t sub_142448f60(struct s_142448f60_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 4;
    }
    return v2;
}
