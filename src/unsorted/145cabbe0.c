#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cabbe0.h"
#include "unsorted/141972c90.h"
#include "unsorted/142475aa0.h"

void *sub_145cabbe0(void *a1)
{
    uint8_t local_118[264];

    if ((uint32_t)strncmp(a1, "memory:", 7) != 0) {
        sub_1424819f0(a1, local_118);
        return (void *)sub_141972c90(local_118, 0);
    }
    return sub_141972d70(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
}
