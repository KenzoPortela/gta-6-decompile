#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b5350.h"
#include "unsorted/140001000.h"
#include "unsorted/1436957a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f200a0.h"

uint64_t class_1464af460::vf63()
{
    struct s_1436b5350_32 *v1;
    uint64_t v2;

    v1 = (struct s_1436b5350_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144ef6160(v1);
    if ((uint8_t)v2 == 0) {
        v1 = (struct s_1436b5350_32 *)v2;
    } else {
        v1 = (struct s_1436b5350_32 *)sub_144da10f0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1436b5350_32 *)sub_144eb7510(*(uint64_u *)((void *)v1 + 1616), 82);
            if (v1 != NULL) {
                *(uint8_t *)((void *)v1 + 954) = *(uint8_t *)((void *)v1 + 954) | 0x80;
            }
        }
    }
    return (uint64_t)v1;
}
