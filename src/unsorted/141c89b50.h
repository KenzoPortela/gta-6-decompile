#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c89b50_0 s_1400fb5b0_0

struct s_141c89b50_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c89b50_16) == 72, "");
struct s_141c89b50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c89b50_32) == 72, "");

struct s_1400fb5b0_0;
struct s_141c89b50_16;

extern const uint8_t g_1461a7f00[];

struct s_141c89b50_16 *sub_141c89b50(struct s_141c89b50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
