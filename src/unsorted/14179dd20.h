#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14179dd50_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179dd50_0) == 84, "");

struct s_14179dd50_0;

struct s_14179dd50_0 *sub_14179dd20(void);
struct s_14179dd50_0 *sub_14179dd50(struct s_14179dd50_0 *a1);

#ifdef __cplusplus
}
#endif
