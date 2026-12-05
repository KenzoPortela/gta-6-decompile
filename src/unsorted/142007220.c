#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142007220.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ead3c0.h"

void sub_142007220(struct s_142007220_0 *a1)
{
    struct s_142007220_32 *v1;

    v1 = (struct s_142007220_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ead890(a1) != 0) {
            v1->f0x1410_32 = 0xbfc90fdb;
            v1->f0x1418_32 = 0;
        }
    }
    return;
}
