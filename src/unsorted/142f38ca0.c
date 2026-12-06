#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f38ca0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140f36b30.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"

int8_t sub_142f38ca0(uint32_t a1, void *a2)
{
    struct s_142f38ca0_32 *v1;
    struct s_142f38ca0_33 *v2;
    uint64_t v3;

    v1 = (struct s_142f38ca0_32 *)sub_144ef6310(a1);
    v2 = (struct s_142f38ca0_33 *)sub_144e591d0(a1);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e59150(a1) + 60) & 1) == 0) {
        if (a2 == NULL || (v2->f0x10_32 & 1) == 0) {
            return 0;
        }
        if (sub_140f371e0(v1->f0x1c_32) != (uint64_t)a2) {
            return 0;
        }
    }
    v3 = sub_144f3aef0(a1);
    if (v3 == 0) {
        if ((v2->f0x10_8 & 1) == 0) {
            return 0;
        }
    } else {
        v3 = sub_1450e52e0(v3 + 16, 21);
        if ((v2->f0x10_8 & 1) == 0) {
            if ((uint32_t)v3 == 0) {
                return 0;
            }
            v3 = sub_144dc06c0((uint32_t)v3, 21);
            if ((uint32_t)v3 > 0x2710) {
                return 0;
            }
        }
    }
    return 1;
}
