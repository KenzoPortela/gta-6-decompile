#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159d680.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1408a7790.h"
#include "unsorted/1450b1f60.h"

void sub_14159d680(void)
{
    sub_14159d690(); return;
}

void sub_14159d690(void)
{
    void *v1;
    uint64_t v2;
    struct s_14159d690_32 *v3;

    if (*(uint16_u *)&g_149df7860 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149df7858;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + (v2 << 3));
        if ((uint8_t)sub_1450b1fb0(v3) != 0) {
            VCALL(v3, 10)(v3);
            v1 = *(ptr_u *)&g_149df7858;
        }
        v2 = v2 + 1;
    } while (v2 < *(uint16_u *)&g_149df7860);
    return;
}
