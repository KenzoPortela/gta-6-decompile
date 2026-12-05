#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2b830.h"
#include "unsorted/1413db550.h"
#include "unsorted/144d9a260.h"

void sub_143e2b830(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 234) != 0) {
            v3 = *(uint64_u *)(v2 + 224);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        *(ptr_u *)(v2 + 200) = (void *)&g_14671a010;
        v4 = *(ptr_u *)(v2 + 208);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        if (*(uint16_u *)(v2 + 138) == 0) goto continue_b9;
        v5 = *(uint64_u *)(v2 + 128);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b9:
        v1 = v1 + 240;
    } while ((uint64_t)a2 * 240 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
