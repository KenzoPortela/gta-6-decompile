#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14197f980.h"

int32_t sub_14197f980(void *a1, void *a2)
{
    uint64_t rdi;
    uint8_t v1;

    if ((uint32_t)_stricmp(a1, "true") != 0) {
        if ((uint32_t)_stricmp(a1, "false") != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        v1 = 1;
    }
    *(uint8_t *)a2 = v1;
    return (rdi & 0xffffffffffffff00) | 1;
}
