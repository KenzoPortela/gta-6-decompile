#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e6b70.h"
#include "unsorted/1412cb0f0.h"

int32_t class_14620dfe0::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 1;
    } else if (a3 > 432) {
        v1 = 2;
    } else {
        memcpy(a2, ((char *)((void *)this)) + 40, a3);
        v1 = 0;
    }
    return v1;
}
