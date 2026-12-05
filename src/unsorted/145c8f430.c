#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c8f430.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14061b960.h"
#include "unsorted/14220ca30.h"
#include "unsorted/14512a480.h"
#include "unsorted/145a926c0.h"
#include "unsorted/145db1ba0.h"

void sub_145c8f430(void)
{
    struct s_145c8f430_32 *v1;
    struct s_145c8f430_33 *v2;

    if (*(uint8_t *)&g_147453db8 != 1) {
        return;
    }
    if (*(uint64_u *)&g_149a42b28 != 0) {
        sub_14220eb20(&g_149a42af0, 0);
    }
    v1 = (struct s_145c8f430_32 *)sub_14061b960();
    if (v1->f0x38_64 != 0) {
        sub_145a926c0(v1, 0);
    }
    if ((uint8_t)sub_14512a480(0) != 0) {
        v2 = (struct s_145c8f430_33 *)sub_145db1ba0();
        if (v2->f0x38_64 != 0) {
            sub_145a926c0(v2, 0);
        }
    }
    sub_140266f30(0); return;
}
