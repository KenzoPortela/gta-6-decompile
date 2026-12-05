#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf7570.h"
#include "unsorted/140001000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144f200a0.h"

int8_t sub_142cf7570(uint32_t a1)
{
    struct s_142cf7570_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142cf7570_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = sub_144da10f0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_144e92640(v2 + 288, 157);
            if ((uint32_t)v3 != -1) {
                return 1;
            }
        }
    }
    return 0;
}
