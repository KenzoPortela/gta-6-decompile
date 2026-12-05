#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143716ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140603290.h"
#include "unsorted/140e87d20.h"
#include "unsorted/141323450.h"
#include "unsorted/143d2e540.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144eda820.h"
#include "unsorted/1450563d0.h"

int8_t class_1464f9770::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_143716ab0_32 *v1, *v3, *v5;
    struct s_143716ab0_33 *v2;
    uint32_t v4;

    v1 = (struct s_143716ab0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    if ((uint8_t)sub_140e8c730(((struct s_1400016d0_33 *)(v1))) == 0) {
        rbp = 0;
        return (v1 != NULL) & (uint8_t)rbp;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    if (this->f0x14_8 != 1) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    v3 = (struct s_143716ab0_32 *)sub_1450572a0(v1->f0x9c_32);
    if (v3 == NULL) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    v4 = v3->f0x10_32;
    if (((uint8_t)v4 & 4) != 0) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    if ((uint8_t)sub_143d30dd0(v4) == 0) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    if ((uint8_t)sub_140603290(v3, v2) == 0) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    v5 = (struct s_143716ab0_32 *)sub_144eda820(v2->f0x9c_32);
    if (v5 == NULL) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    if ((uint8_t)sub_141323450(v5, 20) == 0) {
        return (v1 != NULL) & (uint8_t)rbp;
    }
    rbp = 0;
    return (v1 != NULL) & (uint8_t)rbp;
}
