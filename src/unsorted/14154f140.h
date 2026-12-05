#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14154f150_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[123];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[115];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[20];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[20];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f150_0) == 344, "");

struct s_14154f150_0;

void sub_14154f140(uint64_t a1, struct s_14154f150_0 *a2);
struct s_14154f150_0 *sub_14154f150(struct s_14154f150_0 *a1);

#ifdef __cplusplus
}
#endif
