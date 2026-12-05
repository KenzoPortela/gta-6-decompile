#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14127e960.h"
#include "unsorted/14127e9a0.h"

int8_t sub_14127e960(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;

    if (a3 == 0) {
        rax = sub_14127e9a0(a1, a2);
        if ((uint8_t)rax == 0) {
            return 0 & 1;
        }
    }
    return (*(uint8_t *)(a1 + 305) | *(uint8_t *)(a1 + 304)) & 1;
}
