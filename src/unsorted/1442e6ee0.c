#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e6ee0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/140c63c80.h"
#include "unsorted/1415b8f20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465d6a10__vf4(uint64_t a1, struct s_1442e6ee0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2;
    struct s_1442e6ee0_33 *v3;
    struct s_1442e6ee0_34 *v4;
    void *v6;

    v1 = sub_1415b8f20(a2->f0x90_64);
    if (v1 == 0) {
        v2 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
        v3 = (struct s_1442e6ee0_33 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1442e6ee0_34 *)v3->f0x1710_64;
        if (v4 != NULL) {
            v5 = sub_140c63fd0(v4->f0x20_64);
            if (v5 != 0) {
                v6 = (void *)(v5 + 581);
                rsi = 0;
                return (rsi & 0xffffffffffffff00) | *(uint8_t *)v6;
            }
        }
        return 0;
    }
    v6 = (void *)(v1 + 161);
    return (rsi & 0xffffffffffffff00) | *(uint8_t *)v6;
}
