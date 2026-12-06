#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edd970.h"
#include "unsorted/140080df0.h"
#include "unsorted/140a36880.h"
#include "unsorted/144f47310.h"
#include "unsorted/1451d0260.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145311f50.h"

int8_t sub_145edd970(uint32_t a1, float a2, uint8_t a3)
{
    struct s_1451d0260_0 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    if ((a3 & 1) == 0 || !(a2 >= *(float_u *)&g_148765a88)) {
        return 0;
    }
    v1 = (struct s_1451d0260_0 *)sub_145311f50(a1);
    if (((v1 == NULL) | ((uint8_t)sub_144f47310(a1, 0) ^ 1)) == 0) {
        v2 = sub_1452cd0d0(v1, 0);
        if (v2 != 0) {
            v3 = sub_140a3b040(v1, v2);
            v4 = 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    }
    return 0;
}
