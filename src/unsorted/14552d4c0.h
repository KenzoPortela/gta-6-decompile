#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14552d4c0_1 s_140047cd0_0
#define s_14552d4c0_33 s_1406a8870_64
#define s_14552d4c0_34 s_1432694e0_44

struct s_14552d4c0_32 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[10];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552d4c0_32) == 72, "");
struct s_14552d4c0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552d4c0_35) == 40, "");
struct s_14552d4c0_36 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552d4c0_36) == 112, "");

struct s_140047cd0_0;

void *sub_14552d4c0(uint64_t a1, struct s_14552d4c0_1 *a2);

#ifdef __cplusplus
}
#endif
