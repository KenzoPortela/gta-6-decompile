#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaed30.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14253d090.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f1f5f0.h"

int32_t sub_143eaed30(uint64_t a1, uint8_t a2, uint8_t a3)
{
    struct s_143eaed30_32 *v1;
    struct s_14253d1e0_0 *v2;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return 0;
        }
        a1 = (uint32_t)a1;
    }
    v2 = (struct s_14253d1e0_0 *)sub_144f1f810(a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_14253d1e0(v2, v1, a3);
}
