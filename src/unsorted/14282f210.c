#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282f210.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140acc0a0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"

void sub_14282f210(struct s_14282f210_0 *a1)
{
    uint32_t v1;
    struct s_14282f210_32 *v2;
    struct s_14282f210_33 *v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14282f210_32 *)sub_144e371c0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144def740(v2->f0x10_32, 1) == 0) {
        v3 = (struct s_14282f210_33 *)sub_1450f21c0(v1, 1);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) != 0) {
                sub_140acc0c0(a1); return;
            }
        }
    }
    return;
}
