#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142102d10.h"
#include "unsorted/1402713e0.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/145047900.h"

uint64_t class_14664f450__vf4(void)
{
    struct s_142102d10_32 *v1;
    uint64_t v2, v5;
    uint8_t v3;
    void *v4;

    v1 = (struct s_142102d10_32 *)sub_144ea4d00();
    v2 = sub_145047900();
    v3 = *(uint8_t *)(v2 + 220);
    v4 = (void *)(v2 + 219);
    if (*(uint8_t *)(v3 != 0 ? (uint64_t)v4 : v2 + 230) != 0) {
        v5 = (v2 & 0xffffffffffffff00) | 1;
    } else if ((v1->f0x131_8 & 0x20) != 0) {
        v5 = (v2 & 0xffffffffffffff00) | ((v3 ^ 1) | *(uint8_t *)v4);
    } else {
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
