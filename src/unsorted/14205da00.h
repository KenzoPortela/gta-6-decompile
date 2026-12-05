#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205da00_32 s_1400095a0_32
#define s_14205da00_35 s_14012c050_35
#define s_14205da00_36 s_1400095a0_32
#define s_14205da00_38 s_1406d2230_34
#define s_14205da00_39 s_1400095a0_32

struct s_14205da00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205da00_33) == 256, "");
struct s_14205da00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205da00_34) == 40, "");
struct s_14205da00_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205da00_37) == 376, "");

int32_t sub_14205da00(uint32_t a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
