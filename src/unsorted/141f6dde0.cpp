#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6dde0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1406c0200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453762f0.h"

void sub_141f6dde0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_141f6dde0_32 *v3;

    v1 = 0;
    do {
        v2 = ((char *)(a1)) + v1;
        v3 = ((struct class_14667fa28 *)(*(ptr_u *)v2));
        if (v3 == NULL || (v3->f0x6c_8 & 4) != 0) goto continue_b5;
        if (*(uint8_t *)(((char *)(v2)) + 12) != 1) {
            __trap("bp");
        }
        ((struct class_14667fa28 *)((struct class_14667fa28 *)v3))->dtor();
        sub_1400bc0e0(((uint64_t)(v3)));
        *(uint64_u *)v2 = 0;
    continue_b5:
        v1 = v1 + 16;
    } while ((uint64_t)a2 << 4 != v1);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
