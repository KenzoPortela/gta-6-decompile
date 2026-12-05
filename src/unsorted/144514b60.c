#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144514b60.h"
#include "unsorted/140001000.h"
#include "unsorted/1404b0330.h"
#include "unsorted/144da6540.h"

void sub_144514b60(uint8_t a1, uint8_t a2)
{
    struct s_144514b60_32 *v1;
    uint64_t v2;

    v1 = (struct s_144514b60_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = sub_144da6540(v1->f0x9c_32) + 4104;
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xfe) | (a2 ^ 1);
    }
    return;
}
