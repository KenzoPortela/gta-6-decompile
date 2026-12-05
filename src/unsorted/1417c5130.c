#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c5130.h"
#include "unsorted/1412380e0.h"

void sub_1417c5130(void *a1, uint16_t a2, struct class_1463d3880 *a3)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 != NULL) {
            VCALL(v2, 1)(v2, a3);
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}
