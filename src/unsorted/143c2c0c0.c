#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2c0c0.h"
#include "unsorted/140096e60.h"

int8_t sub_143c2c0c0(struct s_143c2c0c0_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (void *)a1->f0x38_64;
    if (v2 != NULL) {
        if (*(uint8_t *)(v2 + 342) != 1) {
            return (*(uint8_t *)(v2 + 29) & 2) == 0;
        }
        v1 = 0;
    }
    return v1;
}
