#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212a520_0 s_140071990_1

struct s_14212a520_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212a520_1) == 37, "");

#define s_1404590d0_1 class_1465e7310
struct class_1465e7310;
#define s_140459120_1 class_1465e7430
struct class_1465e7430;
struct s_140071990_1;
struct s_14212a520_1;

void sub_14212a520(struct s_14212a520_0 *a1, struct s_14212a520_1 *a2, struct s_1404590d0_1 *a3, struct s_140459120_1 *a4);

#ifdef __cplusplus
}
#endif
