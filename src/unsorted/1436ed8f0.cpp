#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ed8f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1409cc560.h"
#include "unsorted/140d6b460.h"
#include "unsorted/141b54610.h"
#include "unsorted/1424b7950.h"
#include "unsorted/1430527d0.h"
#include "unsorted/143076740.h"
#include "unsorted/1436b10d0.h"
#include "unsorted/144e58980.h"

int32_t class_1464b1d60::vf23()
{
    uint64_t rdi;
    struct s_1436ed8f0_32 *v1;
    uint32_t v2;
    struct s_1436ed8f0_33 *v3;

    if (this->f0x24_32 != 0x40586182) {
        return 0;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_144e58980(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1409cca50(((struct s_1401f16c0_34 *)(sub_1436b1f10(v2)))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1424bc490(v2) != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_1436ed8f0_33 *)sub_140d6b730(v2, 0, 0);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1430596a0(v3->f0x1a8_32, ((void *)(v3->f0x650_64))) == 2) {
        return sub_1424bb7c0(v1);
    }
    return 0;
}
