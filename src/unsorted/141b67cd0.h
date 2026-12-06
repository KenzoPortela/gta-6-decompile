#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b67cd0_34 s_14006aff0_33

struct s_141b67cd0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67cd0_32) == 40, "");
struct s_141b67cd0_33 {
    uint8_t _pad_0x0[1256];
    uint32_t f0x4e8_32;
    uint8_t _pad_0x4ec[4];
    uint64_t f0x4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67cd0_33) == 1272, "");
struct s_141b67de0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67de0_0) == 34, "");

struct s_141b67de0_0;

extern const uint8_t g_1463b72b8[];

uint64_t sub_141b67cd0(uint32_t a1, void *a2, void *a3);
int32_t sub_141b67d30(uint32_t a1, uint32_t a2);
void *sub_141b67d40(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_141b67de0(struct s_141b67de0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
