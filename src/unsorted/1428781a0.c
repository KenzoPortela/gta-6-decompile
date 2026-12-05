#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428781a0.h"
#include "unsorted/1428723e0.h"

void sub_1428781a0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b388b == 1) {
        v1 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_1478b38a3 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
