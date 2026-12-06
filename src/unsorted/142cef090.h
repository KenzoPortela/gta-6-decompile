#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cef0d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[20];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cef0d0_0) == 86, "");

struct s_142cef0d0_0;

struct s_142cef0d0_0 *sub_142cef090(void);
void sub_142cef0c0(uint64_t a1, struct s_142cef0d0_0 *a2);
struct s_142cef0d0_0 *sub_142cef0d0(struct s_142cef0d0_0 *a1);

#ifdef __cplusplus
}
#endif
