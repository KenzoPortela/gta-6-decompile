#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e1860.h"
#include "unsorted/140001000.h"
#include "unsorted/140d660f0.h"
#include "unsorted/144db5e10.h"

int32_t sub_1450e1860(struct s_144db62b0_0 *a1, uint32_t a2)
{
    struct s_1450e1860_32 *v1;
    bool v2;

    v1 = (struct s_1450e1860_32 *)sub_144db62b0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        if ((int32_t)a2 >= 0) {
            return (uint32_t)(v1->f0x83d_8 > a2);
        }
    }
    if (v2) {
        return 0;
    }
    return (uint32_t)((v1->f0x83d_8 > a2) & ((int32_t)a2 > -1));
}
