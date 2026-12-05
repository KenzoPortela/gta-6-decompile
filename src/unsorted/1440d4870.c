#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d4870.h"
#include "unsorted/140014250.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140064010.h"
#include "unsorted/140874810.h"
#include "unsorted/140960800.h"
#include "unsorted/1414b2d80.h"
#include "unsorted/142d75890.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1450efd40.h"

void sub_1440d4870(void *a1)
{
    struct s_1440d4870_32 *v1;
    uint32_t v2;
    struct s_142d8ffd0_0 *v3;
    struct s_1440d4870_33 *v4;
    struct s_1414b2d80_0 *v5;

    v1 = *(ptr_u *)a1;
    if (v1->f0x30_8 == 3) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_142d8ffd0_0 *)sub_1450f21c0(v2);
        v4 = (struct s_1440d4870_33 *)sub_144f12500(v2);
        if (((v4 == NULL) | (v3 == NULL)) == 0) {
            if (*(uint32_u *)(sub_144f124c0(v4->f0x30_64, 0) + 780) != 0) {
                sub_142d8ffd0(v3, 1, 1, 0, 0, 0, 0xee717723, 0, 0x3f400000, 0);
                v1 = *(ptr_u *)a1;
            }
        }
    }
    v5 = (struct s_1414b2d80_0 *)v1->f0x38_64;
    if (v5 == NULL) {
        return;
    }
    sub_1414b2d80(v5, &g_149fedda8, 0); return;
}
