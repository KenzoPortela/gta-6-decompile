#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d525e0.h"
#include "unsorted/142680800.h"
#include "unsorted/144e24ee0.h"

void sub_143d525e0(uint64_t a1)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(v1 + 176) & 0x10) != 0) {
        sub_142696ee0(*(uint64_u *)(sub_144e258f0(v1) + 368)); return;
    }
    return;
}
