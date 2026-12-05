#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594d710.h"
#include "unsorted/140a8a910.h"
#include "unsorted/144da6540.h"
#include "unsorted/14594d740.h"

void sub_14594d710(uint32_t a1, uint32_t a2)
{
    struct s_14594d710_32 *v1;
    struct s_14594d740_0 *v2;

    v1 = (struct s_14594d710_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14594d740_0 *)v1->f0x10c0_64;
        if (v2 != NULL) {
            sub_14594d740(v2, a2); return;
        }
    }
    return;
}
