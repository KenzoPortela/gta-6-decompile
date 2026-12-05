#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f8660_32 s_140032520_53

struct s_1452f8660_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f8660_33) == 32, "");
#define s_1452f8660_0 class_14646f650

struct class_14646f650;

void sub_1452f8660(struct class_14646f650 *a1);

#ifdef __cplusplus
}
#endif
