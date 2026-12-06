#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d9730.h"
#include "unsorted/1402956d0.h"
#include "unsorted/142158e00.h"
#include "unsorted/144456120.h"

uint64_t sub_1438d9730(struct s_1438d9730_0 *a1)
{
    struct s_1438d9730_32 *v1;

    sub_142158e00(a1->f0x8_64, 0x24000000);
    sub_144456120(a1->f0x8_64, 0);
    v1 = (struct s_1438d9730_32 *)a1->f0x168_64;
    if (v1 != NULL) {
        if ((v1->f0x154_8 & 1) != 0) {
            v1 = (struct s_1438d9730_32 *)v1->f0x48_64;
            a1->f0x48_64 = (uint64_t)v1;
            if (v1 == NULL) {
                a1->f0x154_8 = a1->f0x154_8 & 0xfe;
                return (uint64_t)v1;
            }
            a1->f0x154_8 = a1->f0x154_8 | 1;
            return (uint64_t)v1;
        }
    }
    a1->f0x48_64 = 0;
    a1->f0x154_8 = a1->f0x154_8 & 0xfe;
    return (uint64_t)v1;
}
