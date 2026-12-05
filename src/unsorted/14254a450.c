#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14254a450.h"
#include "unsorted/140001000.h"
#include "unsorted/141259440.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f98300.h"

void sub_14254a450(struct s_14254a450_0 *a1)
{
    struct s_14254a450_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14254a450_32 *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x17d0_32;
        v3 = *(uint32_u *)&g_14abbef40;
        if (v2 != v3) {
            if ((uint8_t)sub_144f98300(v2, v3) == 0) {
                return;
            }
        }
        v4 = (void *)v1 + 6016;
        sub_14125d560(v4, 100); return;
    }
    return;
}
