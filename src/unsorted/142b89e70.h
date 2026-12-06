#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b89f60_0 s_141db1a50_32

struct s_142b89eb0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89eb0_1) == 28, "");
struct s_142b89eb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89eb0_32) == 28, "");

struct s_142b89eb0_1;
struct s_141db1a50_32;

struct s_142b89f60_0 *sub_142b89e70(void);
void sub_142b89ea0(uint64_t a1, struct s_142b89f60_0 *a2);
void sub_142b89eb0(uint64_t a1, struct s_142b89eb0_1 *a2);
struct s_142b89f60_0 *sub_142b89f60(struct s_142b89f60_0 *a1);

#ifdef __cplusplus
}
#endif
