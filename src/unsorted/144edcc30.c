#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edcc30.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140074070.h"

void *sub_144edcc30(struct s_140074070_0 *a1, uint32_t a2)
{
    struct s_144edcc30_32 *v1;
    void *v2;

    v1 = (struct s_144edcc30_32 *)sub_140074070(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}
