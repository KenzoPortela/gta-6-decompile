#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431ba660.h"
#include "unsorted/1413db550.h"
#include "unsorted/144d9a260.h"

void sub_1431ba660(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = 0;
    do {
        v2 = a1 + v1;
        *(ptr_u *)(v2 + 8) = (void *)&g_14671a010;
        v3 = *(ptr_u *)(v2 + 16);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v1 = v1 + 32;
    } while ((uint64_t)a2 << 5 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
