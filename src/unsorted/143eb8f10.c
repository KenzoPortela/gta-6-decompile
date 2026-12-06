#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb8f10.h"
#include "unsorted/140127220.h"
#include "unsorted/1413956b0.h"
#include "unsorted/1451ad1b0.h"

int32_t sub_143eb8f10(uint32_t a1, uint8_t a2)
{
    struct s_143eb8f10_32 *v1;

    v1 = (struct s_143eb8f10_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        if (a2 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
                return 0;
            }
        }
        return sub_1451ad1b0(v1);
    }
    return 0;
}
