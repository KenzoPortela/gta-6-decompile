#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ceaa60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140a54d90.h"
#include "unsorted/142f63360.h"
#include "unsorted/144f61f30.h"

uint64_t sub_143ceaa60(uint8_t a1)
{
    struct s_143ceaa60_32 *v1;
    uint32_t v2, v4, v5;
    uint8_t v3;

    v1 = (struct s_143ceaa60_32 *)sub_140a54d90();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143ceaa60_32 *)sub_140a54d90();
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v1 = (struct s_143ceaa60_32 *)sub_144f61f30(v2);
        if (v1 != NULL) {
            v3 = *(uint8_t *)((void *)v1 + 836);
            if (v3 != 7) {
                v4 = *(uint32_u *)(sub_140a54d90() + 28);
                v5 = *(uint32_u *)(sub_144f61f30(v4) + 840);
                return sub_142f63360(a1, v5);
            }
            v1 = (struct s_143ceaa60_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        }
    }
    return (uint64_t)v1;
}
