#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f7bf20.h"
#include "unsorted/140001000.h"
#include "unsorted/141aaa5a0.h"
#include "unsorted/1427c54d0.h"
#include "unsorted/144e58ce0.h"

void sub_142f7bf20(uint32_t a1)
{
    struct s_142f7bf20_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_142f7bf20_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x58_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0) {
                sub_141aaa7a0(&local_14, v3, 0);
                sub_1427c5a70(v3, local_14);
            }
        }
    }
    return;
}
