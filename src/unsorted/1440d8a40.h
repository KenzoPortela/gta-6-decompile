#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d8a40_32 s_140df3820_33

struct s_1440d8a40_0 {
    uint8_t _pad_0x0[1056];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[36];
    uint32_t f0x448_32;
    uint8_t f0x44c_8;
    uint8_t _pad_0x44d[3];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d8a40_0) == 1120, "");

struct s_1440d8a40_0;

int32_t sub_1440d8a40(struct s_1440d8a40_0 *a1);

#ifdef __cplusplus
}
#endif
