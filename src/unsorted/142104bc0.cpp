#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142104bc0.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/144eb0860.h"
#include "unsorted/145073c10.h"

int8_t class_1466428a0::vf4()
{
    struct s_142104bc0_32 *v1;
    uint8_t v2, v3, v5;
    struct s_142104bc0_34 *v4;

    v1 = (struct s_142104bc0_32 *)sub_144eb0860();
    v2 = *(uint8_t *)(((char *)(sub_145073c10())) + 3055);
    v3 = v1->f0x155_8;
    if (this->f0x10_8 == 0) {
        v4 = (struct s_142104bc0_34 *)sub_145073c10();
        v5 = v4->f0xbee_8;
    } else {
        v5 = 0;
    }
    return (~v5 & ((v3 & 8) >> 3)) | (v2 & ((v3 & 0x40) >> 6));
}
