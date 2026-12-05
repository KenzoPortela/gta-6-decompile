#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaee00.h"
#include "unsorted/140001000.h"
#include "unsorted/14053c150.h"
#include "unsorted/1409af340.h"
#include "unsorted/14135a840.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"

int8_t sub_143eaee00(struct s_14053c150_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143eaee00_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_143eaee00_32 *)sub_14135a840(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144fd53c0();
        v4 = sub_144dc06d0(v1->f0xb180_32, (uint32_t)v3);
        v2 = (uint32_t)v4 < 0x240c8400;
    }
    return v2;
}
