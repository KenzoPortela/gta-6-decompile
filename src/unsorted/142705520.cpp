#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142705520.h"
#include "unsorted/142704ec0.h"

int32_t class_1462b3650::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 1;
    } else if (a3 != 216) {
        v1 = 2;
    } else {
        memcpy(a2, ((char *)((void *)this)) + 160, 216);
        v1 = 0;
    }
    return v1;
}
