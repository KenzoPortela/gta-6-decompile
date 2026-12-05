#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213ba20.h"
#include "unsorted/1409a4350.h"
#include "unsorted/1411ffb00.h"

int8_t sub_14213ba20(uint32_t a1)
{
    struct s_14213ba20_32 *v1;
    uint8_t v2;
    struct s_14213ba20_33 *v3;

    v1 = (struct s_14213ba20_32 *)sub_1411ffe60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14213ba20_33 *)v1->f0x10_64;
        v2 = (v3->f0x362_8 & 0x20) >> 5;
    }
    return v2;
}
