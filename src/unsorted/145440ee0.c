#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145440ee0.h"
#include "unsorted/144e58ce0.h"

int8_t sub_145440ee0(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_144e59150(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 16) & 2) != 0 || (*(uint8_t *)(v1 + 20) & 1) != 0) {
            return 0;
        }
    }
    return 1;
}
