#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b49f80.h"
#include "unsorted/140014c20.h"
#include "unsorted/143b49f40.h"

int8_t sub_143b49f80(uint32_t a1)
{
    struct s_143b49f80_32 *v1;
    uint8_t v2;

    v1 = (struct s_143b49f80_32 *)sub_143b49f40(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 == 8;
    }
    return v2;
}
