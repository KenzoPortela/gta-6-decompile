#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b94700.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

void sub_144b94700(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    struct s_1452e2b10_0 *v5;

    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = v3 + 8;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_1452e2b10(v5, *(uint16_u *)v3);
        }
        *(uint64_u *)v4 = 0;
        v2 = v2 + 24;
    } while ((v1 << 3) + (v1 << 4) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
