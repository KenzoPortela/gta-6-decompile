#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cb2e0.h"
#include "unsorted/142bd3670.h"

int8_t sub_1455cb2e0(struct s_1455cb2e0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xc0_8;
    a1->f0xc0_8 = v1 & 0xfe;
    return v1 & 1;
}
