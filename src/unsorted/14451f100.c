#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451f100.h"
#include "unsorted/140bee0b0.h"

int8_t sub_14451f100(void)
{
    struct s_14451f100_32 *v1;
    uint8_t v2;

    v1 = (struct s_14451f100_32 *)sub_140bf1b30();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xaca4_32 == 1;
    }
    return v2;
}
