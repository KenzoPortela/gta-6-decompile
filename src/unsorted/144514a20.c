#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144514a20.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/143dec830.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

uint64_t sub_144514a20(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_140aeb590_16 *v2;
    uint32_t v4;
    uint64_t local_20;

    v1 = sub_1401a3430(a1);
    if (v1 == 0) {
        v2 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, &g_14abc4398);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (uint32_t)sub_145171ec0(v2);
    } else {
        v2 = (struct s_140aeb590_16 *)sub_140aeb590(0, 1, &g_14abc4398);
        if (v2 == NULL) {
            v4 = 0xffffffff;
        } else {
            v4 = (uint32_t)sub_145171ec0(v2);
        }
        local_20 = *(uint64_u *)v1;
        sub_140e5eee0(v2, &local_20);
        v3 = v4;
    }
    sub_145171ef0(v3);
    return (uint64_t)v2;
}
