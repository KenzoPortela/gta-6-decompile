#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419b0f80_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[10880];
    uint64_t f0x2ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b0f80_0) == 10944, "");
struct s_1419b0fd0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[10];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[1];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b0fd0_1) == 51, "");

struct s_1419b0f80_0;
struct s_1419b0fd0_1;

void sub_1419b0f80(struct s_1419b0f80_0 *a1, struct s_1419b0fd0_1 *a2);
void sub_1419b0fd0(void *a1, struct s_1419b0fd0_1 *a2);

#ifdef __cplusplus
}
#endif
