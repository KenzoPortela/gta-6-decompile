#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414085d0.h"
#include "unsorted/1407af4e0.h"
#include "unsorted/144dd7160.h"

int8_t sub_1414085d0(uint32_t a1, uint32_t a2)
{
    struct s_1414085d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1414085d0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x840_32 & a2) != 0;
    }
    return v2;
}
