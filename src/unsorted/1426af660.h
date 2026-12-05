#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426af6e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426af6e0_32) == 32, "");
struct s_1426af8d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426af8d0_32) == 32, "");

void sub_1426af660(uint32_t a1);
void sub_1426af6b0(void);
void sub_1426af6e0(void);
void sub_1426af7b0(void);
void sub_1426af7e0(void);
void sub_1426af810(void);
void sub_1426af840(void);
void sub_1426af870(void);
void sub_1426af8a0(void);
void sub_1426af8d0(void);
void sub_1426af9a0(void);

#ifdef __cplusplus
}
#endif
