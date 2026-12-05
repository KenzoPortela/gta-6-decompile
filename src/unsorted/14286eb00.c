#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14286eb00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144f9fd70.h"

int8_t sub_14286eb00(uint32_t a1)
{
    struct s_14286eb00_32 *v1;
    uint8_t v2;

    v1 = (struct s_14286eb00_32 *)sub_144fa0d70(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x12_8 & 2) >> 1;
    }
    return v2;
}
