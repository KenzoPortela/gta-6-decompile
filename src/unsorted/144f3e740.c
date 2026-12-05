#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f3e740.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144f3e760.h"

void *sub_144f3e740(struct s_144f3e760_0 *a1, uint8_t a2)
{
    struct s_144f3e740_32 *v1;
    void *v2;

    v1 = (struct s_144f3e740_32 *)sub_144f3e760(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}
