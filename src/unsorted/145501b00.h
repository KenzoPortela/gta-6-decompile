#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145501b00_32 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint8_t f0x10c_8;
    uint8_t f0x10d_8;
    uint8_t f0x10e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145501b00_32) == 271, "");
struct s_145501b00_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145501b00_33) == 160, "");

void sub_145501b00(void);

#ifdef __cplusplus
}
#endif
