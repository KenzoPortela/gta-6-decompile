#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a7920.h"
#include "unsorted/140001000.h"
#include "unsorted/140cfeed0.h"

uint64_t sub_1446a7920(struct s_140d00420_0 *a1, uint8_t a2, struct s_1446a7920_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0xe8_32 & 0x380000;
    if (v1 != 0x180000) {
        return sub_140d00420(a1, a2, a3);
    }
    return v1;
}
