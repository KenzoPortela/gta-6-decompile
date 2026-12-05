#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487f5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140607770.h"
#include "unsorted/140661a20.h"
#include "unsorted/1454f86a0.h"
#include "unsorted/14597d360.h"
#include "unsorted/145ec0e50.h"

void class_1466865e0::vf42(uint32_t a2, uint32_t a3)
{
    struct s_14487f5b0_32 *v1;
    struct s_14597d370_0 *v2;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_14487f5b0_32 *)sub_145ec0e50(this->f0x108_32);
    if (v1 != NULL) {
        v2 = (struct s_14597d370_0 *)sub_1406663a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), a3, 0);
            sub_1454f86a0(((struct s_140005030_32 *)(&local_30)), a2, 0);
            sub_14597d370(v2, local_30, local_28);
        }
    }
    return;
}
