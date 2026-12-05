#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142104c80.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/144eb0860.h"
#include "unsorted/145073c10.h"

int8_t class_1466427e0::vf4()
{
    uint64_t v1;
    uint8_t v2, v3, v5;
    struct s_142104c80_33 *v4;

    v1 = sub_144eb0860();
    v2 = *(uint8_t *)(((char *)(sub_145073c10())) + 3055);
    v3 = *(uint8_t *)(v1 + 341);
    if (this->f0x10_8 == 0) {
        v4 = (struct s_142104c80_33 *)sub_145073c10();
        v5 = v4->f0xbee_8;
    } else {
        v5 = 0;
    }
    return (~v5 & (*(int8_t *)(v1 + 340) < 0)) | (v2 & ((v3 & 2) >> 1));
}
