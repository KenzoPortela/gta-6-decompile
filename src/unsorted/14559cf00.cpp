#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559cf00.h"
#include "unsorted/1418edd50.h"
#include "unsorted/1446103d0.h"
#include "unsorted/145073c10.h"

int8_t class_146642de0::vf4()
{
    struct s_14559cf00_32 *v1;
    uint64_t v2;

    v1 = (struct s_14559cf00_32 *)sub_145073c10();
    if (v1->f0xb8b_8 == 1) {
        if (this->f0x10_8 != 0) {
            return 1;
        }
        v2 = ((uint64_t)(sub_145073c10()));
        if ((*(uint8_t *)(v2 + 2953) | *(uint8_t *)(v2 + 2952)) == 0) {
            return *(uint8_t *)(v2 + 2954) == 0;
        }
    }
    return 0;
}
