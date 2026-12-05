#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145742970.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1411ffab0.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/1412feae0.h"
#include "unsorted/145310cd0.h"

int8_t sub_145742970(struct s_145742970_0 *a1, struct s_1411ffb10_0 *a2)
{
    struct s_1412feb30_0 *v1;
    uint8_t local_11[1];

    if ((uint8_t)sub_140d15840(a1->f0x18_64) != 0) {
        if ((uint8_t)sub_1411ffab0(a1, a2, local_11) != 0) {
            return 0;
        }
    }
    v1 = (struct s_1412feb30_0 *)sub_145310cd0(a1->f0x8_64);
    if (((v1 == NULL) | (a2 == NULL)) == 0) {
        v1 = (struct s_1412feb30_0 *)sub_1412feb30(v1, a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}
